
/* ==== FUN_15d8_7774 @ 15d8:7774 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7774(undefined2 * param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:7774-15d8:77c4;15d8:77c6-15d8:7823
 */

undefined4 __stdcall16far
FUN_15d8_7774(undefined2 *param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  int local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_e = 0;
  uVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_e),param_2);
  if ((int)((ulong)uVar2 >> 0x10) != 0 || (int)uVar2 != 0) {
    local_a = CONCAT22(((undefined2 *)param_1)[2],*param_1);
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x90;
    }
    else {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x1020;
    }
    *(undefined4 *)(iVar1 + 0x10) = local_a;
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_12 = local_12 + 0x90;
    }
    else {
      local_12 = local_12 + 0x1020;
    }
    local_4 = param_4;
    FUN_15d0_954a('\x01','\a',(byte *)CONCAT22(param_4,(byte *)(local_12 + 1)));
  }
  return local_e;
}


