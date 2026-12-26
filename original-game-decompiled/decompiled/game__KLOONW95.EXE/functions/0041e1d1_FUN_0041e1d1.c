
/* ==== FUN_0041e1d1 @ 0041e1d1 ==== 
 * signature: int __stdcall FUN_0041e1d1(undefined4 param_1, int * param_2)
 * body: 0041e1d1-0041e35f
 */

int FUN_0041e1d1(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  short local_24 [10];
  int *local_10;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = 0;
  iVar2 = FUN_0041701e(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] != 0x241) {
      local_c = -0x7ffbf444;
      goto LAB_0041e34a;
    }
    uVar4 = FUN_0041f7c6(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      if (DAT_0052e600 == 0x1f6) {
        DAT_0052e600 = 0;
        iVar2 = FUN_00502f4f(1,3);
        param_2[2] = iVar2;
      }
      else {
        local_c = -0x7ffbfffe;
      }
      goto LAB_0041e34a;
    }
    puVar3 = (uint *)FUN_005033ce(*(undefined4 **)(iVar2 + 0x14),1);
    param_2[2] = (int)puVar3;
    if (puVar3 == (uint *)0x0) {
LAB_0041e338:
      local_c = -0x7ffbfffe;
    }
    else {
      iVar2 = FUN_005038a0(puVar3);
      FUN_0050386e(puVar3,iVar2 + 1);
      *(undefined1 *)(*puVar3 + iVar2) = 0;
    }
  }
  else {
    if (*param_2 != 0x240) {
      local_c = -0x7ffbf445;
      goto LAB_0041e34a;
    }
    if (param_2[1] != 0x2aa) {
      local_c = -0x7ffbf444;
      goto LAB_0041e34a;
    }
    uVar4 = FUN_0041f7c6(param_1,&local_6);
    if ((char)uVar4 == '\0') {
      local_c = -0x7ffbfffe;
      goto LAB_0041e34a;
    }
    param_2[2] = 0;
    piVar1 = *(int **)(iVar2 + 0x10);
    FUN_004f94f1(piVar1,local_24);
    FUN_0046af29();
    FUN_004ed800(0,(int)*(short *)(*piVar1 + 0x3c),piVar1);
    FUN_0046af29();
    local_10 = FUN_004f22d2(piVar1);
    if ((local_10 == (int *)0x0) || (param_2[1] != 0x2aa)) {
      param_2[2] = (int)local_10;
    }
    else {
      iVar2 = FUN_005033ce(local_10,1);
      param_2[2] = iVar2;
      FUN_00434ed7(&local_10);
    }
    FUN_004f94bf(piVar1,local_24);
    if (param_2[2] == 0) goto LAB_0041e338;
  }
  FUN_0041f71c(param_1,local_6);
LAB_0041e34a:
  if (local_c != 0) {
    param_2[2] = 0;
  }
  return local_c;
}


