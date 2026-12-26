
/* ==== FUN_15f8_4606 @ 15f8:4606 ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_4606(undefined2 param_1, undefined * param_2, uint * param_3)
 * body: 15f8:4606-15f8:46ed
 */

undefined1 __stdcall16far FUN_15f8_4606(undefined2 param_1,undefined *param_2,uint *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 uStack_a;
  long local_6;
  
  local_12 = (int *)CONCAT22(DAT_1628_1dbe,(int *)0xbcc2);
  uVar4 = *(uint *)0xbcc2;
  local_6 = (long)(int)uVar4;
  if (((int)uVar4 >> 0xf < 0) || ((-1 < (int)uVar4 && (uVar4 < 2)))) {
    *param_3 = 0;
  }
  else {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar3 = *(int *)0xbcba - (*local_12 * 8 - *piVar1);
    local_e = *(undefined4 *)(iVar3 + 8);
    uStack_a = *(undefined4 *)(iVar3 + 0xc);
    uVar4 = FUN_1618_47c6((int *)CONCAT22(unaff_SS,&local_e));
    *param_3 = uVar4;
    if (*(int *)0xbd42 != 0) {
      return 0;
    }
  }
  if (local_6 < 1) {
    FUN_14f0_013c();
    return 0;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  puVar5 = (undefined4 *)(*(int *)0xbcba - (*local_12 * 8 - *piVar1));
  local_e = *puVar5;
  uStack_a = puVar5[1];
  uVar2 = FUN_15f8_92f2(param_1,param_3,param_2,(uint *)CONCAT22(unaff_SS,&local_e));
  return uVar2;
}


