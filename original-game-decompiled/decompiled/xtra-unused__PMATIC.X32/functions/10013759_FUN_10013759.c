
/* ==== FUN_10013759 @ 10013759 ==== 
 * signature: undefined __stdcall FUN_10013759(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 10013759-100137a6
 */

void FUN_10013759(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x10013782,param_2,(PVOID)0x0);
  *(byte *)&param_2->ExceptionFlags = (byte)param_2->ExceptionFlags & 0xfd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}


