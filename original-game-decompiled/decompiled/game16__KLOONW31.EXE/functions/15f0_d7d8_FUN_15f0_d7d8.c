
/* ==== FUN_15f0_d7d8 @ 15f0:d7d8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_d7d8(undefined4 param_1)
 * body: 15f0:d7d8-15f0:d823
 */

void __stdcall16far FUN_15f0_d7d8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  byte local_a [4];
  undefined4 local_6;
  
  uVar1 = DAT_1628_1db2;
  local_e = (undefined4 *)CONCAT22(DAT_1628_1db2,(undefined4 *)0xbdb2);
  if (*(long *)0xbdb2 == 0) {
    uVar2 = FUN_15f0_23be();
    *(undefined2 *)local_e = uVar2;
    *(undefined2 *)0xbdb4 = in_DX;
  }
  local_a[0] = 6;
  local_a[1] = 0;
  local_a[2] = 0;
  local_a[3] = 0;
  local_6 = param_1;
  FUN_15f0_2522(local_a,unaff_SS,(undefined4 *)*local_e);
  return;
}


