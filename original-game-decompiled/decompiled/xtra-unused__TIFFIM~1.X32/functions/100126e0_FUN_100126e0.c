
/* ==== FUN_100126e0 @ 100126e0 ==== 
 * signature: undefined4 __cdecl FUN_100126e0(undefined4 * param_1)
 * body: 100126e0-100127ab
 */

undefined4 __cdecl FUN_100126e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x61];
  if ((*(char *)param_1[100] == '\0') && ((((char *)param_1[100])[1] & 1U) != 0)) {
    if (*(int *)(iVar1 + 0x4c) == 0) {
      FUN_100062e0(*param_1,s_Old_style_LZW_codes__convert_fil_10030974);
      param_1[0x56] = FUN_10012ba0;
      param_1[0x58] = FUN_10012ba0;
      param_1[0x5a] = FUN_10012ba0;
      (*(code *)param_1[0x51])(param_1);
      *(code **)(iVar1 + 0x4c) = FUN_10012ba0;
    }
    *(undefined2 *)(iVar1 + 0x32) = 0x1ff;
  }
  else {
    *(undefined2 *)(iVar1 + 0x32) = 0x1fe;
    *(code **)(iVar1 + 0x4c) = FUN_100127d0;
  }
  *(undefined2 *)(iVar1 + 0x30) = 9;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x48) = param_1[0x67] << 3;
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0x810);
  *(undefined4 **)(iVar1 + 0x58) = puVar2;
  FUN_10009820(puVar2,0,0x97e8);
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x60) + -8;
  *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x40) * 8 + *(int *)(iVar1 + 0x60) + -8;
  return 1;
}


