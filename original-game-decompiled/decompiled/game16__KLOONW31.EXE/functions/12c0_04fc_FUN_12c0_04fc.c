
/* ==== FUN_12c0_04fc @ 12c0:04fc ==== 
 * signature: uint * __stdcall16far FUN_12c0_04fc(long param_1)
 * body: 12c0:04fc-12c0:0530;12c0:0532-12c0:0559
 */

uint * __stdcall16far FUN_12c0_04fc(long param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar3 = FUN_1068_05e8(3,(param_1 + 1) * 0x10);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)puVar3;
    uVar2 = (undefined2)((ulong)puVar1 >> 0x10);
    *puVar1 = 0xc000c;
    ((undefined4 *)puVar1)[1] = param_1;
    ((undefined4 *)puVar1)[2] = 0;
  }
  return puVar3;
}


