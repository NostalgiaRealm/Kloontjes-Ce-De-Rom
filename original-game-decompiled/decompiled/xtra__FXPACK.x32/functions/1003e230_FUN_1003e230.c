
/* ==== FUN_1003e230 @ 1003e230 ==== 
 * signature: undefined4 __stdcall FUN_1003e230(void)
 * body: 1003e230-1003e31e
 */

undefined4 FUN_1003e230(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10044774 == 0) {
    PTR_DAT_10045220 = *(undefined **)PTR_PTR_10045250;
    PTR_DAT_10045224 = *(undefined **)(PTR_PTR_10045250 + 4);
    PTR_DAT_10045228 = *(undefined **)(PTR_PTR_10045250 + 8);
    PTR_PTR_10045250 = (undefined *)&PTR_DAT_10045220;
    FUN_1003e4c0((int)DAT_10044930);
    FUN_100334c0(DAT_10044930);
    DAT_10044930 = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_10039040(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_1003e320((int)puVar1);
  if (uVar2 != 0) {
    FUN_1003e4c0((int)puVar1);
    FUN_100334c0(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_10045250;
  puVar1[1] = *(undefined4 *)(PTR_PTR_10045250 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_10045250 + 8);
  PTR_PTR_10045250 = (undefined *)puVar1;
  FUN_1003e4c0((int)DAT_10044930);
  FUN_100334c0(DAT_10044930);
  DAT_10044930 = puVar1;
  return 0;
}


