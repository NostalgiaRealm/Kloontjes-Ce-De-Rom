
/* ==== FUN_15f8_c142 @ 15f8:c142 ==== 
 * signature: undefined __stdcall16far FUN_15f8_c142(char param_1, char * param_2, undefined2 param_3)
 * body: 15f8:c142-15f8:c1d0;15f8:c1d2-15f8:c202
 */

void __stdcall16far FUN_15f8_c142(char param_1,char *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  iVar2 = *(int *)(pcVar3 + 4);
  if (0 < iVar2) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((iVar2 <= *(int *)(iVar4 + 8)) && (0 < *(int *)(pcVar3 + 6))) &&
       (*(int *)(pcVar3 + 6) <=
        *(int *)(*(int *)(iVar2 * 0x18 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + 0xe))) {
      iVar2 = FUN_1040_058e(0,*(undefined4 *)(pcVar3 + 4));
      if (iVar2 == 0) {
        if ((*param_2 == '\0') && (param_1 != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        *param_2 = '\x10';
        if (bVar1) {
          FUN_15c0_ecae((uint *)0x4604,(uint *)&UINT_1628_1620,*(undefined4 *)(pcVar3 + 4));
          FUN_10a0_18d4(CONCAT22(param_3,0xb));
        }
      }
    }
  }
  return;
}


