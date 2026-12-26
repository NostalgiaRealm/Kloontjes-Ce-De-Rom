
/* ==== FUN_10013928 @ 10013928 ==== 
 * signature: undefined4 __cdecl FUN_10013928(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 10013928-10013982;10013988-1001398b
 */

undefined4 __cdecl FUN_10013928(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_1001512a(param_1,*(EHRegistrationNode **)((int)param_2 + 0xc),param_3,0,
               *(int **)((int)param_2 + 8),*(int *)((int)param_2 + 0x10),
               *(EHRegistrationNode **)((int)param_2 + 0x14),1);
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_10013759(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x10013980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


