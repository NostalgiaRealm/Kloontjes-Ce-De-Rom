
/* ==== FUN_1610_09d4 @ 1610:09d4 ==== 
 * signature: undefined __stdcall16far FUN_1610_09d4(byte * param_1, undefined2 param_2)
 * body: 1610:09d4-1610:0a46;1610:0a48-1610:0a83
 */

void __stdcall16far FUN_1610_09d4(byte *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  if (*(int *)&DAT_1628_0636 == 0) {
    iVar2 = 1;
    if (*param_1 != 0) {
      do {
        param_1[iVar2] = *(byte *)((uint)param_1[iVar2] * 5 + 0xdf8);
        iVar2 = iVar2 + 1;
      } while (iVar2 <= (int)(uint)*param_1);
    }
  }
  else {
    iVar2 = 1;
    if (*param_1 != 0) {
      do {
        iVar1 = FUN_12e8_015c(*(uint *)&DAT_1628_0636,param_1[iVar2]);
        if (iVar1 == 0) {
          if (param_1[iVar2] < 0x80) {
            param_1[iVar2] = *(byte *)((uint)param_1[iVar2] * 5 + 0xdf8);
          }
        }
        else {
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= (int)(uint)*param_1);
    }
  }
  return;
}


