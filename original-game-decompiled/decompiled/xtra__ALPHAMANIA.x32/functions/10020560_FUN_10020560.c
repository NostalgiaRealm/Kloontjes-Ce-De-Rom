
/* ==== FUN_10020560 @ 10020560 ==== 
 * signature: int __fastcall FUN_10020560(int param_1)
 * body: 10020560-100205d9
 */

int __fastcall FUN_10020560(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined1 local_c [4];
  int *piStack_8;
  
  piStack_20 = *(int **)(param_1 + 0x70);
  if (piStack_20 == (int *)0x0) {
    iVar1 = -0x46;
  }
  else {
    puStack_18 = local_c;
    puStack_1c = &DAT_10035220;
    puStack_24 = (undefined1 *)0x1002057e;
    iVar1 = (**(code **)(*piStack_20 + 0x20))();
    if (iVar1 == 0) {
      puStack_24 = &stack0xffffffec;
      puStack_28 = puStack_18;
      piStack_2c = piStack_8;
      iVar1 = (**(code **)(*piStack_8 + 0xc))();
      if (iVar1 == 0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x54))
                          (*(int **)(param_1 + 0x70),&piStack_20,unaff_ESI);
        if (iVar1 == 0) {
          (**(code **)(**(int **)(param_1 + 0x70) + 0x30))(*(int **)(param_1 + 0x70),&piStack_2c);
          return 0;
        }
      }
    }
  }
  return iVar1;
}


