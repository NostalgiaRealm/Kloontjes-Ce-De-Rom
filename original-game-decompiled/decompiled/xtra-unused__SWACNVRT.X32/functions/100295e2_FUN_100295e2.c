
/* ==== FUN_100295e2 @ 100295e2 ==== 
 * signature: undefined __cdecl FUN_100295e2(int param_1, int * param_2, ushort * param_3)
 * body: 100295e2-100296eb
 */

void __cdecl FUN_100295e2(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_60 [10];
  int local_38;
  int local_34;
  uint local_28;
  uint local_8;
  
  local_8 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      uVar3 = 4;
      goto LAB_1002961f;
    }
    if (iVar2 == 3) {
      uVar3 = 0x11;
      goto LAB_1002961f;
    }
    if (iVar2 == 4) {
      uVar3 = 0x12;
      goto LAB_1002961f;
    }
    if (iVar2 != 5) {
      if (iVar2 == 7) {
        *param_2 = 1;
      }
      else if (iVar2 == 8) {
        uVar3 = 0x10;
        goto LAB_1002961f;
      }
      uVar3 = 0;
      goto LAB_1002961f;
    }
  }
  uVar3 = 8;
LAB_1002961f:
  if (uVar3 != 0) {
    bVar1 = FUN_1002befa(uVar3,(double *)(param_2 + 6),local_8);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_34 = param_2[5];
        local_28 = local_28 & 0xffffffe3 | 3;
        local_38 = param_2[4];
      }
      else {
        local_28 = local_28 & 0xfffffffe;
      }
      FUN_1002bb24(local_60,&local_8,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  FUN_1002c379();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_1008de5c == 0)) {
    iVar2 = FUN_1002c34b();
  }
  if (iVar2 == 0) {
    FUN_1002c2a1(*param_2);
  }
  return;
}


