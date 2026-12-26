
/* ==== FUN_1330_0454 @ 1330:0454 ==== 
 * signature: undefined __cdecl16far FUN_1330_0454(void)
 * body: 1330:0454-1330:04ae;1330:04b0-1330:04ce
 */

void __cdecl16far FUN_1330_0454(void)

{
  undefined2 uVar1;
  undefined4 local_a;
  undefined4 local_6;
  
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


