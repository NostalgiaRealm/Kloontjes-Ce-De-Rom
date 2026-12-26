
/* ==== FUN_1000b41a @ 1000b41a ==== 
 * signature: undefined __stdcall FUN_1000b41a(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 1000b41a-1000b467
 */

void FUN_1000b41a(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000b443,param_2,(PVOID)0x0);
  *(byte *)&param_2->ExceptionFlags = (byte)param_2->ExceptionFlags & 0xfd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}


