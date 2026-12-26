
/* ==== FUN_100013fb @ 100013fb ==== 
 * signature: undefined4 __stdcall FUN_100013fb(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 100013fb-1000163e
 */

undefined4 FUN_100013fb(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_34 [6];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d020;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa0;
  iVar1 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_34,0,0x18);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if ((((*(short *)(*(int *)(iVar3 + 0x40) + 0x34) < *(short *)(*(int *)(iVar3 + 0x40) + 0x38)) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x36) < *(short *)(*(int *)(iVar3 + 0x40) + 0x3a))) ||
      ((*(short *)(*(int *)(iVar3 + 0x40) + 0x40) < *(short *)(*(int *)(iVar3 + 0x40) + 0x44) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x42) < *(short *)(*(int *)(iVar3 + 0x40) + 0x46))))) ||
     ((*(short *)(*(int *)(iVar3 + 0x40) + 0x60) < *(short *)(*(int *)(iVar3 + 0x40) + 100) &&
      (*(short *)(*(int *)(iVar3 + 0x40) + 0x62) < *(short *)(*(int *)(iVar3 + 0x40) + 0x66))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_3 = 1;
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x18))
                      (*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x30),
                       *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
                       *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
                       *(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c),
                       *(undefined4 *)(iVar1 + 0x34));
    if (iVar3 != 0) {
      FUN_10009fc0(iVar3,0);
    }
  }
  else {
    FUN_10010bff(local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    FUN_10005901((undefined4 *)(iVar1 + 0x18),iVar3,local_34,4);
    FUN_10010844(local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    *param_3 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}


