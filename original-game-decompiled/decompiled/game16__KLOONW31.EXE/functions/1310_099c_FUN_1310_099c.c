
/* ==== FUN_1310_099c @ 1310:099c ==== 
 * signature: uint __cdecl16far FUN_1310_099c(void)
 * body: 1310:099c-1310:09e8
 */

uint __cdecl16far FUN_1310_099c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  
  puVar3 = FUN_1020_0000(0,(undefined4 *)0x0,4);
  puVar1 = (undefined4 *)puVar3;
  if ((puVar3 == (undefined4 *)0x0) && (*(int *)0x408 == 0)) {
    *(int *)0x2672 = *(int *)0x2672 + 1;
    if (0x40 < *(uint *)0x2672) {
      *(undefined2 *)0x2672 = 0;
      uVar2 = FUN_1028_099e();
      return uVar2;
    }
    puVar1 = (undefined4 *)(*(byte *)&DAT_1628_2bf8 & 0xff80);
    if ((char)puVar1 != -0x80) {
      return 1;
    }
  }
  return (uint)puVar1 & 0xff00;
}


