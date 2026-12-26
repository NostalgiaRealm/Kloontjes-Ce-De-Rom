
/* ==== FUN_1010_0408 @ 1010:0408 ==== 
 * signature: undefined __cdecl16far FUN_1010_0408(void)
 * body: 1010:0408-1010:041c;1010:041e-1010:04a7
 */

void __cdecl16far FUN_1010_0408(void)

{
  int iVar1;
  undefined2 uVar2;
  
  if (DAT_1628_0f7e == (byte *)0x0) {
    DAT_1628_0f82 = 0;
  }
  else {
    DAT_1628_0f82 = *(undefined2 *)((byte *)DAT_1628_0f7e + 8);
  }
  uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar1 = (int)DAT_1628_2b18;
  if (((*(int *)(iVar1 + 6) < 0) && (*(long *)(iVar1 + 2) != 0)) &&
     (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0xe) == -0x4000)) {
    if (((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x32) & 0x20) == 0) ||
       (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x34) == 0)) {
      DAT_1628_0f72 = 0;
    }
    else {
      DAT_1628_0f72 = 1;
    }
    if (DAT_1628_0f72 != 0) {
      FUN_1018_0000(*(undefined4 *)*(undefined4 *)(iVar1 + 2));
    }
  }
  else {
    DAT_1628_0f72 = 0;
  }
  if (DAT_1628_0f72 != 0) {
    *DAT_1628_0f7e = *DAT_1628_0f7e | 0x80;
  }
  return;
}


