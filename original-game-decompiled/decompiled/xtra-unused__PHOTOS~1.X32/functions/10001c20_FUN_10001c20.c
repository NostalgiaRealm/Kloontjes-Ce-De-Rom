
/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: undefined4 __stdcall FUN_10001c20(void)
 * body: 10001c20-10001c6f
 */

undefined4 FUN_10001c20(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = FUN_10002500(DAT_10010310);
  if (iVar1 == 0) {
    puVar3 = local_4;
    piVar2 = DAT_10010310;
    (**(code **)(*DAT_10010310 + 0x20))(DAT_10010310,puVar3);
    (**(code **)(*DAT_10010310 + 0x24))(DAT_10010310,(undefined1 *)((int)piVar2 + (int)puVar3));
    return 0;
  }
  return 0x80040053;
}


