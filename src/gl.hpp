#pragma once

#include <Geode/DefaultInclude.hpp>

#ifdef GEODE_IS_WINDOWS
    #include <Geode/cocos/platform/win32/CCGL.h>
#else
    #undef glBindVertexArray
    #undef glDeleteVertexArrays
    #undef glGenVertexArrays
    #undef glBindVertexArrayOES
    #undef glDeleteVertexArraysOES
    #undef glGenVertexArraysOES
    #include <GLES3/gl32.h>
    #include <GLES2/gl2ext.h>

    #ifndef GL_READ_WRITE
        #define GL_READ_WRITE 0x88BA
    #endif
    #ifndef GL_WRITE_ONLY
        #define GL_WRITE_ONLY 0x88B9
    #endif
    #ifndef GL_READ_ONLY
        #define GL_READ_ONLY 0x88B8
    #endif
    #ifndef GL_DYNAMIC_COPY
        #define GL_DYNAMIC_COPY 0x88EA
    #endif
    #ifndef GL_STATIC_COPY
        #define GL_STATIC_COPY 0x88E6
    #endif
    #ifndef GL_STREAM_COPY
        #define GL_STREAM_COPY 0x88E2
    #endif
    #ifndef GL_TIME_ELAPSED
        #define GL_TIME_ELAPSED 0x88BF
    #endif
    #ifndef GL_QUERY_RESULT
        #define GL_QUERY_RESULT 0x8866
    #endif
    #ifndef GL_QUERY_RESULT_AVAILABLE
        #define GL_QUERY_RESULT_AVAILABLE 0x8867
    #endif
    #ifndef glGenQueries
        #define glGenQueries glGenQueriesEXT
    #endif
    #ifndef glDeleteQueries
        #define glDeleteQueries glDeleteQueriesEXT
    #endif
    #ifndef glBeginQuery
        #define glBeginQuery glBeginQueryEXT
    #endif
    #ifndef glEndQuery
        #define glEndQuery glEndQueryEXT
    #endif
    #ifndef glGetQueryObjectui64v
        #define glGetQueryObjectui64v glGetQueryObjectui64vEXT
    #endif
    #ifndef glGetQueryObjecti64v
        #define glGetQueryObjecti64v glGetQueryObjecti64vEXT
    #endif
#endif

/*
    This file adds the required OpenGL 4.3 / GLES 3.2 functions
*/

#ifndef GL_BUFFER
    #define GL_BUFFER 0x82E0
#endif
#ifndef GL_SHADER
    #define GL_SHADER 0x82E1
#endif
#ifndef GL_PROGRAM
    #define GL_PROGRAM 0x82E2
#endif
#ifndef GL_SHADER_BINARY_FORMAT_SPIR_V
    #define GL_SHADER_BINARY_FORMAT_SPIR_V 0x9551
#endif
#ifndef GL_COMPUTE_SHADER
    #define GL_COMPUTE_SHADER 0x91B9
#endif
#ifndef GL_SHADER_STORAGE_BLOCK
    #define GL_SHADER_STORAGE_BLOCK 0x92E6
#endif
#ifndef GL_SHADER_STORAGE_BUFFER
    #define GL_SHADER_STORAGE_BUFFER 0x90D2
#endif
#ifndef GL_MAX_SHADER_STORAGE_BLOCK_SIZE
    #define GL_MAX_SHADER_STORAGE_BLOCK_SIZE 0x90DE
#endif
#ifndef GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS
    #define GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS 0x90DD
#endif

#ifndef GLAD_API_CALL
#define GLAD_API_CALL extern
#endif

typedef void (*PFNGLMULTIDRAWELEMENTSINDIRECTPROC)(GLenum mode, GLenum type, const void * indirect, GLsizei drawcount, GLsizei stride);
typedef void (*PFNGLMULTIDRAWARRAYSINDIRECTPROC)(GLenum mode, const void * indirect, GLsizei drawcount, GLsizei stride);
typedef void (*PFNGLDISPATCHCOMPUTEPROC)(GLuint num_groups_x, GLuint num_groups_y, GLuint num_groups_z);
typedef void (*PFNGLSPECIALIZESHADERPROC)(GLuint shader, const GLchar *pEntryPoint, GLuint numSpecializationConstants, const GLuint *pConstantIndex, const GLuint *pConstantValue);
typedef GLuint (*PFNGLGETPROGRAMRESOURCEINDEXPROC)(GLuint program, GLenum programInterface, const GLchar * name);
typedef void (*PFNGLSHADERSTORAGEBLOCKBINDINGPROC)(GLuint program, GLuint storageBlockIndex, GLuint storageBlockBinding);

GLAD_API_CALL PFNGLMULTIDRAWELEMENTSINDIRECTPROC glad_glMultiDrawElementsIndirect;
#define glMultiDrawElementsIndirect glad_glMultiDrawElementsIndirect
GLAD_API_CALL PFNGLMULTIDRAWARRAYSINDIRECTPROC glad_glMultiDrawArraysIndirect;
#define glMultiDrawArraysIndirect glad_glMultiDrawArraysIndirect
GLAD_API_CALL PFNGLDISPATCHCOMPUTEPROC glad_glDispatchCompute;
#define glDispatchCompute glad_glDispatchCompute
GLAD_API_CALL PFNGLSPECIALIZESHADERPROC glad_glSpecializeShader;
#define glSpecializeShader glad_glSpecializeShader
GLAD_API_CALL PFNGLGETPROGRAMRESOURCEINDEXPROC glad_glGetProgramResourceIndex;
#define glGetProgramResourceIndex glad_glGetProgramResourceIndex
GLAD_API_CALL PFNGLSHADERSTORAGEBLOCKBINDINGPROC glad_glShaderStorageBlockBinding;
#define glShaderStorageBlockBinding glad_glShaderStorageBlockBinding

bool hasLoadedNewerOpenGLFunctions();
void loadNewerOpenGLFunctions();

void storeVAO();
void restoreVAO();
