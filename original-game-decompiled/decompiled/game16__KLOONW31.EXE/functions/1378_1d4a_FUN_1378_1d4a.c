
/* ==== FUN_1378_1d4a @ 1378:1d4a ==== 
 * signature: int __stdcall16far FUN_1378_1d4a(undefined2 * param_1, undefined2 * param_2, int param_3, undefined4 * param_4)
 * body: 1378:1d4a-1378:1e04;1378:1e06-1378:1e52;1378:1e54-1378:1e84
 */

int __stdcall16far
FUN_1378_1d4a(undefined2 *param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_16 [7];
  undefined4 *local_8;
  int local_4;
  
  local_8 = (undefined4 *)FUN_1090_053a((undefined4 *)param_4,param_4._2_2_);
  if (local_8 == (undefined4 *)0x0) {
    *param_2 = 0;
    *param_1 = *(undefined2 *)((int)*param_4 + 0x3c);
    local_16[0] = *(int *)((int)*param_4 + 0x4a);
  }
  else {
    local_4 = FUN_10a0_054a((long)param_3,local_8);
    if (*(int *)*local_8 < 1) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_8 + 0x10);
      uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
      FUN_1378_28f6((int)uVar2 + 2,(int)((ulong)uVar2 >> 0x10),local_16,unaff_SS);
      iVar3 = FUN_11e0_032c(local_16[0]);
      *param_1 = *(undefined2 *)((int)*param_4 + 0x3c);
      *param_2 = 0;
      return iVar3;
    }
    if (*(int *)*local_8 == local_4) {
      local_4 = local_4 + -1;
    }
    iVar3 = local_4 * 4;
    uVar5 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar4 = (int)*local_8;
    piVar1 = (int *)*(undefined4 *)(iVar4 + 4);
    FUN_11e0_036c(*(int *)(iVar3 + iVar4 + 0x16) * 0x12 + *piVar1,((int *)piVar1)[1],local_16,
                  unaff_SS);
    if (*(int *)*local_8 == local_4) {
      uVar5 = *(undefined2 *)((int)*param_4 + 0x3c);
    }
    else {
      uVar5 = *(undefined2 *)((int)*local_8 + iVar3 + 0x18);
    }
    *param_1 = uVar5;
    *param_2 = *(undefined2 *)((int)*local_8 + iVar3 + 0x14);
  }
  iVar3 = FUN_11e0_032c(local_16[0]);
  return iVar3;
}


