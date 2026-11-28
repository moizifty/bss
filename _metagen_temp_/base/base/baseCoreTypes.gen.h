/*********************************************************************
 * Generated File
 * Input: './base/base/baseCoreTypes.h'
 * Date-Time: 28/11/2026 - 15:27
 ********************************************************************/
#ifndef baseCoreTypes_header_guard_h
#define baseCoreTypes_header_guard_h

#include "base/baseMetagen.h"
#include "base/baseMetagenCommon.gen.h"

global StructTypeMembArray gstr8MembDefsTable;
global StructType gstr8StructInfo;
global TypeInfo gstr8TypeInfo;
global StructTypeMembArray gDateTimeMembDefsTable;
global StructType gDateTimeStructInfo;
global TypeInfo gDateTimeTypeInfo;

typedef union
    {
        u16 i;
        u8 v[2];
        struct
        {
            u8 low;
            u8 high;
        };
    } __anonStructUnionbaseCoreTypes_87_25;

typedef struct
        {
            u8 low;
            u8 high;
        } __anonStructUnionbaseCoreTypes_89_26;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_89_26MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_89_26StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_89_26TypeInfo;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_87_25MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_87_25StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_87_25TypeInfo;
global StructTypeMembArray gU16MembDefsTable;
global StructType gU16StructInfo;
global TypeInfo gU16TypeInfo;

typedef union
    {
        i16 i;
        i8 v[2];
        struct
        {
            i8 low;
            i8 high;
        };
    } __anonStructUnionbaseCoreTypes_102_27;

typedef struct
        {
            i8 low;
            i8 high;
        } __anonStructUnionbaseCoreTypes_104_28;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_104_28MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_104_28StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_104_28TypeInfo;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_102_27MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_102_27StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_102_27TypeInfo;
global StructTypeMembArray gI16MembDefsTable;
global StructType gI16StructInfo;
global TypeInfo gI16TypeInfo;

typedef union
    {
        u32 i;
        u8 v[sizeof(u32)];
    } __anonStructUnionbaseCoreTypes_117_29;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_117_29MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_117_29StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_117_29TypeInfo;
global StructTypeMembArray gU32MembDefsTable;
global StructType gU32StructInfo;
global TypeInfo gU32TypeInfo;

typedef union
    {
        i32 i;
        i8 v[sizeof(i32)];
    } __anonStructUnionbaseCoreTypes_127_30;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_127_30MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_127_30StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_127_30TypeInfo;
global StructTypeMembArray gI32MembDefsTable;
global StructType gI32StructInfo;
global TypeInfo gI32TypeInfo;

typedef union
    {
        u64 i;
        u8 v[sizeof(u64)];
    } __anonStructUnionbaseCoreTypes_137_31;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_137_31MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_137_31StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_137_31TypeInfo;
global StructTypeMembArray gU64MembDefsTable;
global StructType gU64StructInfo;
global TypeInfo gU64TypeInfo;

typedef union
    {
        i64 i;
        i8 v[sizeof(i64)];
    } __anonStructUnionbaseCoreTypes_147_32;
global StructTypeMembArray g__anonStructUnionbaseCoreTypes_147_32MembDefsTable;
global StructType g__anonStructUnionbaseCoreTypes_147_32StructInfo;
global TypeInfo g__anonStructUnionbaseCoreTypes_147_32TypeInfo;
global StructTypeMembArray gI64MembDefsTable;
global StructType gI64StructInfo;
global TypeInfo gI64TypeInfo;


#endif
