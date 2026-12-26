
/* ==== FUN_1198_1090 @ 1198:1090 ==== 
 * signature: undefined __cdecl16far FUN_1198_1090(void)
 * body: 1198:1090-1198:10cc
 */

void __cdecl16far FUN_1198_1090(void)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  if (DAT_1628_2592 != 0) {
    FUN_1068_03a2(1,(long *)((int)DAT_1628_2592 + 0x38),(int)((ulong)DAT_1628_2592 >> 0x10));
    puVar3 = FUN_1068_05e8(3,0x80);
    uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar1 = (int)DAT_1628_2592;
    *(undefined2 *)(iVar1 + 0x38) = (uint *)puVar3;
    *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)puVar3 >> 0x10);
    *(undefined2 *)0x4656 = DAT_1628_11b2;
  }
  return;
}


