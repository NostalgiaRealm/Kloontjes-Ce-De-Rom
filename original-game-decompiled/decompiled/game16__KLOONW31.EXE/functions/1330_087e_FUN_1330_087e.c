
/* ==== FUN_1330_087e @ 1330:087e ==== 
 * signature: undefined __cdecl16far FUN_1330_087e(void)
 * body: 1330:087e-1330:08c5
 */

void __cdecl16far FUN_1330_087e(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  FUN_1268_032c((undefined2 *)0x1620fa42);
  FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)0xfa42,
                (uint *)&UINT_1628_1620);
  uVar1 = FUN_1248_0c94();
  *(undefined2 *)0xfa4a = uVar1;
  uVar2 = FUN_1248_0c94();
  uVar1 = DAT_1628_1e0e;
  *(undefined2 *)0xfa4c = uVar2;
  FUN_1340_03b0(CONCAT22(*(undefined2 *)0xfa4a,uVar2),(int *)CONCAT22(uVar1,(int *)0xfa42));
  return;
}


