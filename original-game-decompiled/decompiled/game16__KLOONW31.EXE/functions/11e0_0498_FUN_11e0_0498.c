
/* ==== FUN_11e0_0498 @ 11e0:0498 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0498(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 11e0:0498-11e0:050c;11e0:050e-11e0:0536;11e0:0538-11e0:054c
 */

void __stdcall16far FUN_11e0_0498(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_14 [6];
  int local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_1090_053a(param_2,param_3);
  if (local_6 == (undefined4 *)0x0) {
    local_14[0] = *(int *)((int)*param_2 + 0x4a);
  }
  else {
    local_8 = FUN_10a0_054a((long)param_1,local_6);
    if (*(int *)*local_6 < 1) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x10);
      uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
      FUN_1378_28f6((int)uVar2 + 2,(int)((ulong)uVar2 >> 0x10),local_14,unaff_SS);
    }
    else {
      if (*(int *)*local_6 == local_8) {
        local_8 = local_8 + -1;
      }
      uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
      iVar3 = (int)*local_6;
      piVar1 = (int *)*(undefined4 *)(iVar3 + 4);
      FUN_11e0_036c(*(int *)(local_8 * 4 + iVar3 + 0x16) * 0x12 + *piVar1,((int *)piVar1)[1],
                    local_14,unaff_SS);
    }
  }
  FUN_11e0_032c(local_14[0]);
  return;
}


