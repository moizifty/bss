/*********************************************************************
 * Generated File
 * Input: './base/base/baseCoreTypes.h'
 * Date-Time: 28/11/2026 - 15:27
 ********************************************************************/
#include "baseCoreTypes.gen.h"
StructTypeMembArray gstr8MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("data"), .flags = 0, .index = 0, .type = &(TypeInfo){.kind = TYPE_PTR, .size = 8, .align = 8}, .size = BASE_MEMBER_SIZEOF(str8, data), .offset = BASE_OFFSETOF(str8, data), .rootOffset = BASE_OFFSETOF(str8, data), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("len"), .flags = 0, .index = 1, .type = &gu64TypeInfo, .size = BASE_MEMBER_SIZEOF(str8, len), .offset = BASE_OFFSETOF(str8, len), .rootOffset = BASE_OFFSETOF(str8, len), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gstr8StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("str8"), 
   .membs=&gstr8MembDefsTable, 
   .typeid=TYPE_str8, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gstr8TypeInfo = 
{
   .kind=TYPE_str8, 
   .structunion=&gstr8StructInfo, 
   .size=sizeof(str8), 
   .align=BASE_ALIGNOF(str8), 
   .isStructUnion = true, 
};
StructTypeMembArray gDateTimeMembDefsTable = 
{
   .len=8, 
   .data=(StructTypeMemb[8])
   {
       {.name = STR8_LIT_COMP_CONST("year"), .flags = 0, .index = 0, .type = &gu16TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, year), .offset = BASE_OFFSETOF(DateTime, year), .rootOffset = BASE_OFFSETOF(DateTime, year), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("month"), .flags = 0, .index = 1, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, month), .offset = BASE_OFFSETOF(DateTime, month), .rootOffset = BASE_OFFSETOF(DateTime, month), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("dayOfWeek"), .flags = 0, .index = 2, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, dayOfWeek), .offset = BASE_OFFSETOF(DateTime, dayOfWeek), .rootOffset = BASE_OFFSETOF(DateTime, dayOfWeek), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("day"), .flags = 0, .index = 3, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, day), .offset = BASE_OFFSETOF(DateTime, day), .rootOffset = BASE_OFFSETOF(DateTime, day), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("hour"), .flags = 0, .index = 4, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, hour), .offset = BASE_OFFSETOF(DateTime, hour), .rootOffset = BASE_OFFSETOF(DateTime, hour), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("min"), .flags = 0, .index = 5, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, min), .offset = BASE_OFFSETOF(DateTime, min), .rootOffset = BASE_OFFSETOF(DateTime, min), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("sec"), .flags = 0, .index = 6, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, sec), .offset = BASE_OFFSETOF(DateTime, sec), .rootOffset = BASE_OFFSETOF(DateTime, sec), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("milli"), .flags = 0, .index = 7, .type = &gu16TypeInfo, .size = BASE_MEMBER_SIZEOF(DateTime, milli), .offset = BASE_OFFSETOF(DateTime, milli), .rootOffset = BASE_OFFSETOF(DateTime, milli), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gDateTimeStructInfo = 
{
   .name=STR8_LIT_COMP_CONST("DateTime"), 
   .membs=&gDateTimeMembDefsTable, 
   .typeid=TYPE_DateTime, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gDateTimeTypeInfo = 
{
   .kind=TYPE_DateTime, 
   .structunion=&gDateTimeStructInfo, 
   .size=sizeof(DateTime), 
   .align=BASE_ALIGNOF(DateTime), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_89_26MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("low"), .flags = 12, .index = 0, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_89_26, low), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_89_26, low), .rootOffset = BASE_OFFSETOF(U16, low), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("high"), .flags = 12, .index = 1, .type = &gu8TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_89_26, high), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_89_26, high), .rootOffset = BASE_OFFSETOF(U16, high), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_89_26StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_89_26MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 0, 
   .flags = 0, 
   .root = &gU16TypeInfo,
   .parent = &g__anonStructUnionbaseCoreTypes_87_25TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(U16, low),
};
TypeInfo g__anonStructUnionbaseCoreTypes_89_26TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_89_26StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_89_26), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_89_26), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_87_25MembDefsTable = 
{
   .len=3, 
   .data=(StructTypeMemb[3])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gu16TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_87_25, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_87_25, i), .rootOffset = BASE_OFFSETOF(U16, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gu8TypeInfo, .array.size = 2, .size = BASE_MEMBER_SIZEOF(U16, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_87_25, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_87_25, v), .rootOffset = BASE_OFFSETOF(U16, v), .def = STR8_LIT_COMP_CONST(""), }, 
       {.flags = 12, .index = 2, .type = &g__anonStructUnionbaseCoreTypes_89_26TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_89_26), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_87_25, low), .rootOffset = BASE_OFFSETOF(U16, low), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_87_25StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_87_25MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gU16TypeInfo,
   .parent = &gU16TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(U16, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_87_25TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_87_25StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_87_25), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_87_25), 
   .isStructUnion = true, 
};
StructTypeMembArray gU16MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_87_25TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_87_25), .offset = BASE_OFFSETOF(U16, i), .rootOffset = BASE_OFFSETOF(U16, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gU16StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("U16"), 
   .membs=&gU16MembDefsTable, 
   .typeid=TYPE_U16, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gU16TypeInfo = 
{
   .kind=TYPE_U16, 
   .structunion=&gU16StructInfo, 
   .size=sizeof(U16), 
   .align=BASE_ALIGNOF(U16), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_104_28MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("low"), .flags = 12, .index = 0, .type = &gi8TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_104_28, low), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_104_28, low), .rootOffset = BASE_OFFSETOF(I16, low), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("high"), .flags = 12, .index = 1, .type = &gi8TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_104_28, high), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_104_28, high), .rootOffset = BASE_OFFSETOF(I16, high), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_104_28StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_104_28MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 0, 
   .flags = 0, 
   .root = &gI16TypeInfo,
   .parent = &g__anonStructUnionbaseCoreTypes_102_27TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(I16, low),
};
TypeInfo g__anonStructUnionbaseCoreTypes_104_28TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_104_28StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_104_28), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_104_28), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_102_27MembDefsTable = 
{
   .len=3, 
   .data=(StructTypeMemb[3])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gi16TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_102_27, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_102_27, i), .rootOffset = BASE_OFFSETOF(I16, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gi8TypeInfo, .array.size = 2, .size = BASE_MEMBER_SIZEOF(I16, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_102_27, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_102_27, v), .rootOffset = BASE_OFFSETOF(I16, v), .def = STR8_LIT_COMP_CONST(""), }, 
       {.flags = 12, .index = 2, .type = &g__anonStructUnionbaseCoreTypes_104_28TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_104_28), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_102_27, low), .rootOffset = BASE_OFFSETOF(I16, low), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_102_27StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_102_27MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gI16TypeInfo,
   .parent = &gI16TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(I16, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_102_27TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_102_27StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_102_27), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_102_27), 
   .isStructUnion = true, 
};
StructTypeMembArray gI16MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_102_27TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_102_27), .offset = BASE_OFFSETOF(I16, i), .rootOffset = BASE_OFFSETOF(I16, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gI16StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("I16"), 
   .membs=&gI16MembDefsTable, 
   .typeid=TYPE_I16, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gI16TypeInfo = 
{
   .kind=TYPE_I16, 
   .structunion=&gI16StructInfo, 
   .size=sizeof(I16), 
   .align=BASE_ALIGNOF(I16), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_117_29MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gu32TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_117_29, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_117_29, i), .rootOffset = BASE_OFFSETOF(U32, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gu8TypeInfo, .array.size = sizeof(u32), .size = BASE_MEMBER_SIZEOF(U32, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_117_29, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_117_29, v), .rootOffset = BASE_OFFSETOF(U32, v), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_117_29StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_117_29MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gU32TypeInfo,
   .parent = &gU32TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(U32, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_117_29TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_117_29StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_117_29), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_117_29), 
   .isStructUnion = true, 
};
StructTypeMembArray gU32MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_117_29TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_117_29), .offset = BASE_OFFSETOF(U32, i), .rootOffset = BASE_OFFSETOF(U32, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gU32StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("U32"), 
   .membs=&gU32MembDefsTable, 
   .typeid=TYPE_U32, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gU32TypeInfo = 
{
   .kind=TYPE_U32, 
   .structunion=&gU32StructInfo, 
   .size=sizeof(U32), 
   .align=BASE_ALIGNOF(U32), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_127_30MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gi32TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_127_30, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_127_30, i), .rootOffset = BASE_OFFSETOF(I32, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gi8TypeInfo, .array.size = sizeof(i32), .size = BASE_MEMBER_SIZEOF(I32, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_127_30, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_127_30, v), .rootOffset = BASE_OFFSETOF(I32, v), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_127_30StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_127_30MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gI32TypeInfo,
   .parent = &gI32TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(I32, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_127_30TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_127_30StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_127_30), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_127_30), 
   .isStructUnion = true, 
};
StructTypeMembArray gI32MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_127_30TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_127_30), .offset = BASE_OFFSETOF(I32, i), .rootOffset = BASE_OFFSETOF(I32, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gI32StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("I32"), 
   .membs=&gI32MembDefsTable, 
   .typeid=TYPE_I32, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gI32TypeInfo = 
{
   .kind=TYPE_I32, 
   .structunion=&gI32StructInfo, 
   .size=sizeof(I32), 
   .align=BASE_ALIGNOF(I32), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_137_31MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gu64TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_137_31, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_137_31, i), .rootOffset = BASE_OFFSETOF(U64, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gu8TypeInfo, .array.size = sizeof(u64), .size = BASE_MEMBER_SIZEOF(U64, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_137_31, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_137_31, v), .rootOffset = BASE_OFFSETOF(U64, v), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_137_31StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_137_31MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gU64TypeInfo,
   .parent = &gU64TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(U64, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_137_31TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_137_31StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_137_31), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_137_31), 
   .isStructUnion = true, 
};
StructTypeMembArray gU64MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_137_31TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_137_31), .offset = BASE_OFFSETOF(U64, i), .rootOffset = BASE_OFFSETOF(U64, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gU64StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("U64"), 
   .membs=&gU64MembDefsTable, 
   .typeid=TYPE_U64, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gU64TypeInfo = 
{
   .kind=TYPE_U64, 
   .structunion=&gU64StructInfo, 
   .size=sizeof(U64), 
   .align=BASE_ALIGNOF(U64), 
   .isStructUnion = true, 
};
StructTypeMembArray g__anonStructUnionbaseCoreTypes_147_32MembDefsTable = 
{
   .len=2, 
   .data=(StructTypeMemb[2])
   {
       {.name = STR8_LIT_COMP_CONST("i"), .flags = 12, .index = 0, .type = &gi64TypeInfo, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_147_32, i), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_147_32, i), .rootOffset = BASE_OFFSETOF(I64, i), .def = STR8_LIT_COMP_CONST(""), }, 
       {.name = STR8_LIT_COMP_CONST("v"), .flags = 12, .index = 1, .type = &(TypeInfo){.kind = TYPE_ARRAY, .array.base = &gi8TypeInfo, .array.size = sizeof(i64), .size = BASE_MEMBER_SIZEOF(I64, v)}, .size = BASE_MEMBER_SIZEOF(__anonStructUnionbaseCoreTypes_147_32, v), .offset = BASE_OFFSETOF(__anonStructUnionbaseCoreTypes_147_32, v), .rootOffset = BASE_OFFSETOF(I64, v), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType g__anonStructUnionbaseCoreTypes_147_32StructInfo = 
{
   .name=STR8_LIT_COMP_CONST(""), 
   .membs=&g__anonStructUnionbaseCoreTypes_147_32MembDefsTable, 
   .typeid=TYPE_ANONSTRUCTUNION, 
   .isUnion = 1, 
   .flags = 0, 
   .root = &gI64TypeInfo,
   .parent = &gI64TypeInfo,
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = BASE_OFFSETOF(I64, i),
};
TypeInfo g__anonStructUnionbaseCoreTypes_147_32TypeInfo = 
{
   .kind=TYPE_ANONSTRUCTUNION, 
   .structunion=&g__anonStructUnionbaseCoreTypes_147_32StructInfo, 
   .size=sizeof(__anonStructUnionbaseCoreTypes_147_32), 
   .align=BASE_ALIGNOF(__anonStructUnionbaseCoreTypes_147_32), 
   .isStructUnion = true, 
};
StructTypeMembArray gI64MembDefsTable = 
{
   .len=1, 
   .data=(StructTypeMemb[1])
   {
       {.flags = 0, .index = 0, .type = &g__anonStructUnionbaseCoreTypes_147_32TypeInfo, .size = sizeof(__anonStructUnionbaseCoreTypes_147_32), .offset = BASE_OFFSETOF(I64, i), .rootOffset = BASE_OFFSETOF(I64, i), .def = STR8_LIT_COMP_CONST(""), }, 
    }
};
StructType gI64StructInfo = 
{
   .name=STR8_LIT_COMP_CONST("I64"), 
   .membs=&gI64MembDefsTable, 
   .typeid=TYPE_I64, 
   .isUnion = 0, 
   .flags = 0, 
   
   
   .anonPrefix = STR8_LIT_COMP_CONST(""),
   .anonRootOffset = 0,
};
TypeInfo gI64TypeInfo = 
{
   .kind=TYPE_I64, 
   .structunion=&gI64StructInfo, 
   .size=sizeof(I64), 
   .align=BASE_ALIGNOF(I64), 
   .isStructUnion = true, 
};
