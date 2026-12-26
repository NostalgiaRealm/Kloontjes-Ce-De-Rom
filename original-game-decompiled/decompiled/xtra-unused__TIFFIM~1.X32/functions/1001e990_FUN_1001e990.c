
/* ==== FUN_1001e990 @ 1001e990 ==== 
 * signature: undefined4 __stdcall FUN_1001e990(void)
 * body: 1001e990-1001ea7e
 */

undefined4 FUN_1001e990(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_10031984 == 0) {
    PTR_DAT_10032560 = *(undefined **)PTR_PTR_10032590;
    PTR_DAT_10032564 = *(undefined **)(PTR_PTR_10032590 + 4);
    PTR_DAT_10032568 = *(undefined **)(PTR_PTR_10032590 + 8);
    PTR_PTR_10032590 = (undefined *)&PTR_DAT_10032560;
    FUN_1001ec20((int)DAT_10031c6c);
    FUN_10016750(DAT_10031c6c);
    DAT_10031c6c = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1001ab70(1,0x30);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_1001ea80((int)puVar1);
  if (uVar2 != 0) {
    FUN_1001ec20((int)puVar1);
    FUN_10016750(puVar1);
    return 1;
  }
  *puVar1 = *(undefined4 *)PTR_PTR_10032590;
  puVar1[1] = *(undefined4 *)(PTR_PTR_10032590 + 4);
  puVar1[2] = *(undefined4 *)(PTR_PTR_10032590 + 8);
  PTR_PTR_10032590 = (undefined *)puVar1;
  FUN_1001ec20((int)DAT_10031c6c);
  FUN_10016750(DAT_10031c6c);
  DAT_10031c6c = puVar1;
  return 0;
}


