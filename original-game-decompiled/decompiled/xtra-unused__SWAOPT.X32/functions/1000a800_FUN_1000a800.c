
/* ==== FUN_1000a800 @ 1000a800 ==== 
 * signature: undefined4 __stdcall FUN_1000a800(int param_1)
 * body: 1000a800-1000a874
 */

undefined4 FUN_1000a800(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x80040001;
  }
  uVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
  case 3:
    uVar1 = FUN_1000a160(param_1);
    return uVar1;
  case 10:
    uVar1 = FUN_10009f20(param_1);
    return uVar1;
  case 0xb:
    uVar1 = FUN_10009f40(param_1);
    return uVar1;
  case 0x1e:
    uVar1 = FUN_1000a760(param_1);
    return uVar1;
  case 0x28:
  case 0x46:
    uVar1 = FUN_1000a070(param_1);
    return uVar1;
  case 0x5a:
  case 0x5b:
  case 100:
  case 0x65:
    uVar1 = FUN_1000a4f0(param_1);
    return uVar1;
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
    uVar1 = FUN_10009ec0(param_1);
  }
  return uVar1;
}


