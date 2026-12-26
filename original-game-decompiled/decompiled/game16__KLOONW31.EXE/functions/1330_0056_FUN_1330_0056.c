
/* ==== FUN_1330_0056 @ 1330:0056 ==== 
 * signature: undefined __cdecl16far FUN_1330_0056(void)
 * body: 1330:0056-1330:00aa
 */

void __cdecl16far FUN_1330_0056(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  if ((*(int *)((int)DAT_1628_2b18 + 6) < 0) && (DAT_1628_03ae == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1628_1e0e;
    *(undefined2 *)0xfa32 = uVar1;
    *(undefined2 *)0xfa34 = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    DAT_1628_03ae = *(long *)((int)DAT_1628_2b18 + 0x3a);
    *(undefined4 *)((int)DAT_1628_2b18 + 0x3a) = 0;
    FUN_10f0_0e4a((long *)(long *)*(undefined4 *)0xfa32,(int)((ulong)*(undefined4 *)0xfa32 >> 0x10))
    ;
    FUN_10b8_06d6(DAT_1628_2aa4);
  }
  return;
}


