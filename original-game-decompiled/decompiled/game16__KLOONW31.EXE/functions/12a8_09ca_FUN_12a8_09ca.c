
/* ==== FUN_12a8_09ca @ 12a8:09ca ==== 
 * signature: undefined2 __stdcall16far FUN_12a8_09ca(undefined2 param_1)
 * body: 12a8:09ca-12a8:09f6;12a8:09f8-12a8:0a4b
 */

undefined2 __stdcall16far FUN_12a8_09ca(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  
  puVar4 = (uint *)&UINT_1628_1628;
  uVar1 = *(undefined2 *)&DAT_1628_0f82;
  uVar2 = GETDC();
  *(undefined2 *)&DAT_1628_0f82 = uVar2;
  if (*(int *)&DAT_1628_0f34 == 0) {
    *(undefined2 *)&DAT_1628_0218 = 0;
  }
  else {
    UNREALIZEOBJECT(0x1778,*(undefined2 *)&DAT_1628_0de0,param_1,puVar4);
  }
  SETSYSTEMPALETTEUSE(0x1778,2);
  if (*(int *)&DAT_1628_0f2c != 0) {
    FUN_11b8_0cb4(0);
  }
  *(undefined2 *)&DAT_1628_0f34 = 0;
  *(undefined2 *)&DAT_1628_0f2c = 0;
  iVar3 = FUN_1068_00a6(1);
  RELEASEDC(0x1068,*(undefined2 *)&DAT_1628_0f82);
  *(undefined2 *)&DAT_1628_0f82 = uVar1;
  if (iVar3 != 0) {
    FUN_1608_6c32();
  }
  return 1;
}


