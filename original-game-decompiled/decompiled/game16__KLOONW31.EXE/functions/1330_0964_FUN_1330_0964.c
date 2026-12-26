
/* ==== FUN_1330_0964 @ 1330:0964 ==== 
 * signature: undefined __cdecl16far FUN_1330_0964(void)
 * body: 1330:0964-1330:09b1
 */

void __cdecl16far FUN_1330_0964(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = FUN_1248_0c94();
  *(undefined2 *)0xfa62 = uVar1;
  uVar2 = FUN_1248_0c94();
  uVar1 = DAT_1628_1e0e;
  *(undefined2 *)0xfa64 = uVar2;
  local_6 = *(undefined4 *)0xfa62;
  *(undefined4 *)0xfa5e = local_6;
  FUN_1090_0000((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_6,unaff_SS);
  FUN_1090_02b0(local_6);
  FUN_1330_01b6();
  return;
}


