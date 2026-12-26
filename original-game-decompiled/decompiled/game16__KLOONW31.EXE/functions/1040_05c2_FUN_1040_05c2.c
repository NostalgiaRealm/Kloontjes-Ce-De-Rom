
/* ==== FUN_1040_05c2 @ 1040:05c2 ==== 
 * signature: uint * __stdcall16far FUN_1040_05c2(uint * param_1, undefined2 param_2)
 * body: 1040:05c2-1040:05e0;1040:0602-1040:0655;1040:0658-1040:0662;1040:0664-1040:066e;1040:0670-1040:067a;1040:067c-1040:0686;1040:0688-1040:06db
 */

uint * __stdcall16far FUN_1040_05c2(uint *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  switch(*(undefined1 *)((int)*(undefined4 *)param_1 + 0xe)) {
  case 0:
    puVar1 = (uint *)FUN_15c8_5f3a((int *)CONCAT22(param_2,param_1));
    break;
  case 1:
    puVar2 = (uint *)FUN_15c0_c952((int *)CONCAT22(param_2,param_1));
    puVar1 = (uint *)puVar2;
    break;
  case 2:
    puVar1 = FUN_10b8_0000((int *)CONCAT22(param_2,param_1));
    break;
  case 3:
    puVar1 = (uint *)FUN_1058_00bc((int *)CONCAT22(param_2,param_1));
    break;
  case 4:
    puVar1 = (uint *)FUN_15c8_27fa((int *)CONCAT22(param_2,param_1));
    break;
  case 5:
    puVar1 = (uint *)FUN_13e8_0132((int *)CONCAT22(param_2,param_1));
    break;
  case 6:
    puVar1 = (uint *)FUN_15c8_5488((int *)CONCAT22(param_2,param_1));
    break;
  case 7:
    puVar2 = (uint *)FUN_15c8_3780((int *)CONCAT22(param_2,param_1));
    puVar1 = (uint *)puVar2;
    break;
  case 8:
    puVar1 = (uint *)FUN_15c8_2d4e((int *)CONCAT22(param_2,param_1));
    break;
  case 9:
    puVar1 = (uint *)FUN_15c8_32ca((int *)CONCAT22(param_2,param_1));
    break;
  case 10:
    puVar1 = FUN_13d0_0562((uint *)CONCAT22(param_2,param_1));
    return puVar1;
  case 0xb:
    puVar1 = (uint *)FUN_15c8_5d00((int *)CONCAT22(param_2,param_1));
    return puVar1;
  case 0xc:
    puVar1 = (uint *)FUN_13f0_0000((int *)CONCAT22(param_2,param_1));
    return puVar1;
  case 0xd:
    puVar1 = (uint *)FUN_13e8_035c((int *)CONCAT22(param_2,param_1));
    return puVar1;
  case 0xe:
    puVar1 = (uint *)FUN_15c8_7520((int *)CONCAT22(param_2,param_1));
    return puVar1;
  case 0xf:
    puVar1 = (uint *)FUN_1408_0000((int *)param_1,param_2);
    break;
  default:
    puVar1 = (uint *)FUN_15c8_597e((int *)CONCAT22(param_2,param_1));
  }
  return puVar1;
}


