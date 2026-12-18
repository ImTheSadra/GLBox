#include "glbox.h"

namespace Pengine::GL::Debug {

    using PFNGLDEBUGMESSAGECALLBACKPROC =
        void (APIENTRY*)(
            Callback callback,
            const void* userParam
        );

    using PFNGLDEBUGMESSAGECONTROLPROC =
        void (APIENTRY*)(
            GLenum source,
            GLenum type,
            GLenum severity,
            GLsizei count,
            const GLuint* ids,
            GLboolean enabled
        );

    static PFNGLDEBUGMESSAGECALLBACKPROC DebugMessageCallback = nullptr;
    static PFNGLDEBUGMESSAGECONTROLPROC DebugMessageControl = nullptr;

    bool Initialize(Callback callback, const void* userData) {

        if (!loaded || callback == nullptr)
            return false;

        DebugMessageCallback =
            (PFNGLDEBUGMESSAGECALLBACKPROC)
            GLoad("glDebugMessageCallback");

        DebugMessageControl =
            (PFNGLDEBUGMESSAGECONTROLPROC)
            GLoad("glDebugMessageControl");

        if (!DebugMessageCallback)
            return false;

        glEnable(GL_DEBUG_OUTPUT);

        glEnable(GL_DEBUG_OUTPUT_SYNCHRONOUS);

        DebugMessageCallback(callback, userData);

        return true;
    }

    void Shutdown() {

        if (!DebugMessageCallback)
            return;

        DebugMessageCallback(nullptr, nullptr);

        glDisable(GL_DEBUG_OUTPUT);
        glDisable(GL_DEBUG_OUTPUT_SYNCHRONOUS);

        DebugMessageCallback = nullptr;
        DebugMessageControl = nullptr;
    }

}
