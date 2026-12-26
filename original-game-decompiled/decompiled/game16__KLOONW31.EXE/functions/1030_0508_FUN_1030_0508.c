
/* ==== FUN_1030_0508 @ 1030:0508 ==== 
 * signature: undefined __cdecl16far FUN_1030_0508(void)
 * body: 1030:0508-1030:058c
 */

void __cdecl16far FUN_1030_0508(void)

{
  int iVar1;
  undefined4 local_6;
  
  if (*(int *)0x4644 != 0) {
    FUN_1108_0182();
  }
  if (*(char *)0x784e != '\0') {
    FUN_1610_2592();
  }
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1fba,(undefined4 *)0x4660);
  if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) == '\0') &&
     (*(char *)((int)*local_6 + 0x5f12) != '\0')) {
    FUN_13a0_0844();
  }
  if ((*(byte *)((int)*local_6 + 0x5f20) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_14a8_019c(*local_6);
  }
  if (iVar1 != 0) {
    FUN_14a8_01c8((int)*local_6,(int)((ulong)*local_6 >> 0x10));
  }
  return;
}


