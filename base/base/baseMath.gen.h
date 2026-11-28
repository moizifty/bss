/*********************************************************************
 * Generated File
 * Input: './base/base/baseMath.h'
 * Date-Time: 28/11/2026 - 15:27
 ********************************************************************/
#ifndef baseMath_header_guard_h
#define baseMath_header_guard_h

#include "base/baseMetagen.h"
#include "base/baseMetagenCommon.gen.h"


typedef union
    {
        f32 v[2];
        struct
        {
            f32 x;
            f32 y;
        };
        struct
        {
            f32 width;
            f32 height;
        };
        struct
        {
            f32 w;
            f32 h;
        };
    } __anonStructUnionbaseMath_96_0;

typedef struct
        {
            f32 x;
            f32 y;
        } __anonStructUnionbaseMath_98_1;
global StructTypeMembArray g__anonStructUnionbaseMath_98_1MembDefsTable;
global StructType g__anonStructUnionbaseMath_98_1StructInfo;
global TypeInfo g__anonStructUnionbaseMath_98_1TypeInfo;

typedef struct
        {
            f32 width;
            f32 height;
        } __anonStructUnionbaseMath_98_2;

typedef struct
        {
            f32 w;
            f32 h;
        } __anonStructUnionbaseMath_98_3;
global StructTypeMembArray g__anonStructUnionbaseMath_96_0MembDefsTable;
global StructType g__anonStructUnionbaseMath_96_0StructInfo;
global TypeInfo g__anonStructUnionbaseMath_96_0TypeInfo;
global StructTypeMembArray gvec2fMembDefsTable;
global StructType gvec2fStructInfo;
global TypeInfo gvec2fTypeInfo;

typedef union
    {
        i64 v[2];
        struct
        {
            i64 x;
            i64 y;
        };
        struct
        {
            i64 width;
            i64 height;
        };
        struct
        {
            i64 w;
            i64 h;
        };
    } __anonStructUnionbaseMath_143_4;

typedef struct
        {
            i64 x;
            i64 y;
        } __anonStructUnionbaseMath_145_5;
global StructTypeMembArray g__anonStructUnionbaseMath_145_5MembDefsTable;
global StructType g__anonStructUnionbaseMath_145_5StructInfo;
global TypeInfo g__anonStructUnionbaseMath_145_5TypeInfo;

typedef struct
        {
            i64 width;
            i64 height;
        } __anonStructUnionbaseMath_145_6;

typedef struct
        {
            i64 w;
            i64 h;
        } __anonStructUnionbaseMath_145_7;
global StructTypeMembArray g__anonStructUnionbaseMath_143_4MembDefsTable;
global StructType g__anonStructUnionbaseMath_143_4StructInfo;
global TypeInfo g__anonStructUnionbaseMath_143_4TypeInfo;
global StructTypeMembArray gvec2iMembDefsTable;
global StructType gvec2iStructInfo;
global TypeInfo gvec2iTypeInfo;

typedef union
    {
        f32 v[3];

        struct
        {
            f32 x;
            f32 y;
            f32 z;
        };

        struct
        {
            f32 r;
            f32 g;
            f32 b;
        };

        struct
        {
            vec2f xy;
            f32 _z;
        };
    } __anonStructUnionbaseMath_190_8;

typedef struct
        {
            f32 x;
            f32 y;
            f32 z;
        } __anonStructUnionbaseMath_192_9;
global StructTypeMembArray g__anonStructUnionbaseMath_192_9MembDefsTable;
global StructType g__anonStructUnionbaseMath_192_9StructInfo;
global TypeInfo g__anonStructUnionbaseMath_192_9TypeInfo;

typedef struct
        {
            f32 r;
            f32 g;
            f32 b;
        } __anonStructUnionbaseMath_192_10;

typedef struct
        {
            vec2f xy;
            f32 _z;
        } __anonStructUnionbaseMath_192_11;
global StructTypeMembArray g__anonStructUnionbaseMath_190_8MembDefsTable;
global StructType g__anonStructUnionbaseMath_190_8StructInfo;
global TypeInfo g__anonStructUnionbaseMath_190_8TypeInfo;
global StructTypeMembArray gvec3fMembDefsTable;
global StructType gvec3fStructInfo;
global TypeInfo gvec3fTypeInfo;

typedef union
    {
        f32 v[4];
        struct
        {
            f32 x;
            f32 y;
            f32 z;
            f32 w;
        };
        struct
        {
            f32 r;
            f32 g;
            f32 b;
            f32 a;
        };
        struct
        {
            vec3f xyz;
            f32 _w;
        };
    } __anonStructUnionbaseMath_264_12;

typedef struct
        {
            f32 x;
            f32 y;
            f32 z;
            f32 w;
        } __anonStructUnionbaseMath_266_13;
global StructTypeMembArray g__anonStructUnionbaseMath_266_13MembDefsTable;
global StructType g__anonStructUnionbaseMath_266_13StructInfo;
global TypeInfo g__anonStructUnionbaseMath_266_13TypeInfo;

typedef struct
        {
            f32 r;
            f32 g;
            f32 b;
            f32 a;
        } __anonStructUnionbaseMath_266_14;

typedef struct
        {
            vec3f xyz;
            f32 _w;
        } __anonStructUnionbaseMath_266_15;
global StructTypeMembArray g__anonStructUnionbaseMath_264_12MembDefsTable;
global StructType g__anonStructUnionbaseMath_264_12StructInfo;
global TypeInfo g__anonStructUnionbaseMath_264_12TypeInfo;
global StructTypeMembArray gvec4fMembDefsTable;
global StructType gvec4fStructInfo;
global TypeInfo gvec4fTypeInfo;

typedef union
    {
        f32 elems[4];
        vec4f v;
        struct
        {
            f32 x;
            f32 y;
            f32 z;
            metagen_default("1.0")
            f32 w;
        };
        struct
        {
            vec3f xyz;
            f32 _w;
        };
    } __anonStructUnionbaseMath_347_16;

typedef struct
        {
            f32 x;
            f32 y;
            f32 z;
            metagen_default("1.0")
            f32 w;
        } __anonStructUnionbaseMath_349_17;
global StructTypeMembArray g__anonStructUnionbaseMath_349_17MembDefsTable;
global StructType g__anonStructUnionbaseMath_349_17StructInfo;
global TypeInfo g__anonStructUnionbaseMath_349_17TypeInfo;

typedef struct
        {
            vec3f xyz;
            f32 _w;
        } __anonStructUnionbaseMath_349_18;
global StructTypeMembArray g__anonStructUnionbaseMath_347_16MembDefsTable;
global StructType g__anonStructUnionbaseMath_347_16StructInfo;
global TypeInfo g__anonStructUnionbaseMath_347_16TypeInfo;
global StructTypeMembArray gquatfMembDefsTable;
global StructType gquatfStructInfo;
global TypeInfo gquatfTypeInfo;

typedef union
    {
        metagen_default("[{x=1, y=0, z=0}, {x=0, y=1, z=0}, {x=0, y=0, z=1}]")
        vec3f v[3];
        f32 m[3 * 3];
        f32 rows[3][3];
        struct
        {
            f32 m00, m01, m02;
            f32 m10, m11, m12;
            f32 m20, m21, m22;
        };
    } __anonStructUnionbaseMath_370_19;

typedef struct
        {
            f32 m00, m01, m02;
            f32 m10, m11, m12;
            f32 m20, m21, m22;
        } __anonStructUnionbaseMath_372_20;
global StructTypeMembArray g__anonStructUnionbaseMath_372_20MembDefsTable;
global StructType g__anonStructUnionbaseMath_372_20StructInfo;
global TypeInfo g__anonStructUnionbaseMath_372_20TypeInfo;
global StructTypeMembArray g__anonStructUnionbaseMath_370_19MembDefsTable;
global StructType g__anonStructUnionbaseMath_370_19StructInfo;
global TypeInfo g__anonStructUnionbaseMath_370_19TypeInfo;
global StructTypeMembArray gmat3fMembDefsTable;
global StructType gmat3fStructInfo;
global TypeInfo gmat3fTypeInfo;

typedef union
    {
        struct
        {
            vec3f start;
            vec3f end;
        };

        struct
        {
            vec3f min;
            vec3f max;
        };

        struct
        {
            f32 x0;
            f32 y0;
            f32 z0;
            f32 x1;
            f32 y1;
            f32 z1;
        };
    } __anonStructUnionbaseMath_521_21;

typedef struct
        {
            vec3f start;
            vec3f end;
        } __anonStructUnionbaseMath_523_22;
global StructTypeMembArray g__anonStructUnionbaseMath_523_22MembDefsTable;
global StructType g__anonStructUnionbaseMath_523_22StructInfo;
global TypeInfo g__anonStructUnionbaseMath_523_22TypeInfo;

typedef struct
        {
            vec3f min;
            vec3f max;
        } __anonStructUnionbaseMath_523_23;
global StructTypeMembArray g__anonStructUnionbaseMath_523_23MembDefsTable;
global StructType g__anonStructUnionbaseMath_523_23StructInfo;
global TypeInfo g__anonStructUnionbaseMath_523_23TypeInfo;

typedef struct
        {
            f32 x0;
            f32 y0;
            f32 z0;
            f32 x1;
            f32 y1;
            f32 z1;
        } __anonStructUnionbaseMath_523_24;
global StructTypeMembArray g__anonStructUnionbaseMath_523_24MembDefsTable;
global StructType g__anonStructUnionbaseMath_523_24StructInfo;
global TypeInfo g__anonStructUnionbaseMath_523_24TypeInfo;
global StructTypeMembArray g__anonStructUnionbaseMath_521_21MembDefsTable;
global StructType g__anonStructUnionbaseMath_521_21StructInfo;
global TypeInfo g__anonStructUnionbaseMath_521_21TypeInfo;
global StructTypeMembArray grange3fMembDefsTable;
global StructType grange3fStructInfo;
global TypeInfo grange3fTypeInfo;


#endif
