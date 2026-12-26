
/* ==== FUN_1330_04d0 @ 1330:04d0 ==== 
 * signature: undefined __cdecl16far FUN_1330_04d0(void)
 * body: 1330:04d0-1330:0548;1330:054a-1330:0568
 */

void __cdecl16far FUN_1330_04d0(void)

{
  undefined2 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1268_032c((undefined2 *)0x1620fa42);
  FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)0xfa42,
                (uint *)&UINT_1628_1620);
  uVar1 = FUN_1248_0c94();
  local_6 = (undefined2 *)CONCAT22(DAT_1628_1e0e,(undefined2 *)0xfa4a);
  *(undefined2 *)0xfa4a = uVar1;
  uVar1 = FUN_1248_0c94();
  local_a = (undefined2 *)CONCAT22(DAT_1628_1e0e,(undefined2 *)0xfa4c);
  *(undefined2 *)0xfa4c = uVar1;
  if ((*DAT_1628_0f7e & 2) != 0) {
    FUN_1340_03fc(*(long *)0xfa36,CONCAT22(*local_6,*local_a),(int *)0x1620fa42);
    return;
  }
  FUN_1340_03d4((byte *)&DAT_1620_fa3a,CONCAT22(*local_6,*local_a),(int *)0x1620fa42);
  return;
}


