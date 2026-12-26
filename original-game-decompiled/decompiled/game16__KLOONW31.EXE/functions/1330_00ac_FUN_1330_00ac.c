
/* ==== FUN_1330_00ac @ 1330:00ac ==== 
 * signature: undefined __cdecl16far FUN_1330_00ac(void)
 * body: 1330:00ac-1330:0100
 */

void __cdecl16far FUN_1330_00ac(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  if ((*(int *)((int)DAT_1628_2b18 + 6) < 0) && (DAT_1628_03aa == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1628_1e0e;
    *(undefined2 *)0xfa36 = uVar1;
    *(undefined2 *)0xfa38 = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    DAT_1628_03aa = *(long *)((int)DAT_1628_2b18 + 0x3e);
    *(undefined4 *)((int)DAT_1628_2b18 + 0x3e) = 0;
    FUN_10f0_07ca((long *)(long *)*(undefined4 *)0xfa36,(int)((ulong)*(undefined4 *)0xfa36 >> 0x10))
    ;
    FUN_10f0_070c(DAT_1628_2aa4);
  }
  return;
}


