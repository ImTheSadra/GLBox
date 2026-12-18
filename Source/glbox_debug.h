#pragma once
#include "glbox_head.h"

namespace Pengine::GL::Debug {

    using Callback = void (APIENTRY*)(
        GLenum source,
        GLenum type,
        GLuint id,
        GLenum severity,
        GLsizei length,
        const GLchar* message,
        const void* userData
    );

    bool Initialize(
        Callback callback,
        const void* userData = nullptr
    );

    void Shutdown();

    inline const char* GetGLSeverity(GLenum severity) {
        switch (severity) {
            case GL_DEBUG_SEVERITY_HIGH:         return "HIGH";
            case GL_DEBUG_SEVERITY_MEDIUM:       return "MEDIUM";
            case GL_DEBUG_SEVERITY_LOW:          return "LOW";
            case GL_DEBUG_SEVERITY_NOTIFICATION: return "NOTIFICATION";
            default:                             return "UNKNOWN";
        }
    }

    inline const char* GetGLSource(GLenum source) {
        switch (source) {
            case GL_DEBUG_SOURCE_API:             return "API";
            case GL_DEBUG_SOURCE_WINDOW_SYSTEM:   return "WINDOW_SYSTEM";
            case GL_DEBUG_SOURCE_SHADER_COMPILER: return "SHADER_COMPILER";
            case GL_DEBUG_SOURCE_THIRD_PARTY:     return "THIRD_PARTY";
            case GL_DEBUG_SOURCE_APPLICATION:     return "APPLICATION";
            case GL_DEBUG_SOURCE_OTHER:           return "OTHER";
            default:                              return "UNKNOWN";
        }
    }

    inline const char* GetGLType(GLenum type) {
        switch (type) {
            case GL_DEBUG_TYPE_ERROR:               return "ERROR";
            case GL_DEBUG_TYPE_DEPRECATED_BEHAVIOR: return "DEPRECATED_BEHAVIOR";
            case GL_DEBUG_TYPE_UNDEFINED_BEHAVIOR:  return "UNDEFINED_BEHAVIOR";
            case GL_DEBUG_TYPE_PORTABILITY:         return "PORTABILITY";
            case GL_DEBUG_TYPE_MARKER:              return "MARKER";
            case GL_DEBUG_TYPE_PUSH_GROUP:          return "PUSH_GROUP";
            case GL_DEBUG_TYPE_POP_GROUP:           return "POP_GROUP";
            case GL_DEBUG_TYPE_OTHER:               return "OTHER";
            default:                                return "UNKNOWN";
        }
    }
}
