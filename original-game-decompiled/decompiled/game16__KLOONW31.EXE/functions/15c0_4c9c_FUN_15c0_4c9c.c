
/* ==== FUN_15c0_4c9c @ 15c0:4c9c ==== 
 * signature: undefined __stdcall16far FUN_15c0_4c9c(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:4c9c-15c0:4cd8;15c0:4cda-15c0:4cea;15c0:4cec-15c0:4d5a
 */

void __stdcall16far FUN_15c0_4c9c(int param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  uVar1 = *(byte *)(iVar2 + 1) & 0x3f;
  if (*(char *)0x784e == '\0') goto LAB_15c0_4d1d;
  if (9 < uVar1) {
    if (uVar1 == 0x20) {
      FUN_15c0_4a98((uint)*(byte *)(iVar2 + 0x15));
    }
    else {
      if (uVar1 == 0x21) {
        puVar4 = (undefined4 *)0x781d;
      }
      else {
        if (uVar1 != 0x23) goto LAB_15c0_4cff;
        puVar4 = (undefined4 *)0x7823;
      }
      FUN_1158_070e(puVar4,(uint *)&UINT_1628_1620);
    }
  }
LAB_15c0_4cff:
  FUN_1040_0ad4((uint)*(byte *)(iVar2 + 2));
  FUN_1018_033a((uint)*(byte *)(iVar2 + 3));
LAB_15c0_4d1d:
  FUN_15c0_4acc('\0',param_1,uVar1 + 8,*(byte *)(iVar2 + 0x16) & 0xf,
                (undefined4 *)(undefined4 *)param_2[2],(int)((ulong)param_2[2] >> 0x10),
                *(int *)(param_2 + 5));
  if (*(char *)0x784e != '\0') {
    FUN_15d0_951a();
  }
  return;
}


