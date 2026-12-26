
/* ==== FUN_10b0_0c22 @ 10b0:0c22 ==== 
 * signature: undefined * __stdcall16far FUN_10b0_0c22(undefined2 param_1)
 * body: 10b0:0c22-10b0:0c34;10b0:0c86-10b0:0c96;10b0:0c98-10b0:0ca0;10b0:0ca2-10b0:0caa;10b0:0cac-10b0:0cb4;10b0:0cb6-10b0:0cc6;10b0:0cc8-10b0:0d49
 */

undefined * __stdcall16far FUN_10b0_0c22(undefined2 param_1)

{
  undefined *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  switch(param_1) {
  case 1:
  case 9:
    puVar1 = (undefined *)0x8da7;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 2:
  case 10:
    puVar1 = (undefined *)0x8deb;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 3:
  case 0xb:
    puVar1 = (undefined *)0x8e2f;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 4:
  case 0xc:
    if (DAT_1628_2c12 == 0) {
      puVar1 = (undefined *)0x8e78;
      puVar3 = (uint *)&UINT_1628_15a8;
      break;
    }
  case 0:
  case 8:
    return FUN_15a8_8d70;
  case 5:
  case 0xd:
    puVar1 = (undefined *)0x8eb9;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 6:
  case 0xe:
    puVar1 = (undefined *)0x8f02;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 7:
  case 0xf:
    puVar1 = (undefined *)0x8f4b;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  default:
    FUN_1370_0a4e();
    puVar1 = (undefined *)0x0;
    puVar3 = (uint *)0x0;
    break;
  case 0x20:
    uVar2 = FUN_1150_014a();
    DAT_1628_2c56 = (undefined1)uVar2;
    puVar1 = (undefined *)0x8f8f;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 0x21:
    uVar2 = FUN_1150_014a();
    DAT_1628_2c56 = (undefined1)uVar2;
    puVar1 = (undefined *)0x900a;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 0x22:
    puVar1 = (undefined *)0x903f;
    puVar3 = (uint *)&UINT_1628_15a8;
    break;
  case 0x23:
    uVar2 = FUN_1150_014a();
    DAT_1628_2c56 = (char)uVar2;
    return FUN_15a8_9070;
  case 0x24:
    return FUN_15a8_90a9;
  case 0x25:
    return FUN_15a8_90fb;
  case 0x26:
    return FUN_15a8_9132;
  case 0x27:
    puVar1 = (undefined *)0x9167;
    puVar3 = (uint *)&UINT_1628_15a8;
  }
  return (undefined *)CONCAT22(puVar3,puVar1);
}


