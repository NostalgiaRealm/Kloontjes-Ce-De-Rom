
/* ==== FUN_1000b5e9 @ 1000b5e9 ==== 
 * signature: undefined4 __cdecl FUN_1000b5e9(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
 * body: 1000b5e9-1000b643;1000b649-1000b64c
 */

undefined4 __cdecl FUN_1000b5e9(PEXCEPTION_RECORD param_1,PVOID param_2,DWORD param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_1000cccb(param_1,*(EHRegistrationNode **)((int)param_2 + 0xc),param_3,0,
               *(int **)((int)param_2 + 8),*(int *)((int)param_2 + 0x10),
               *(EHRegistrationNode **)((int)param_2 + 0x14),1);
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_1000b41a(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000b641. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


