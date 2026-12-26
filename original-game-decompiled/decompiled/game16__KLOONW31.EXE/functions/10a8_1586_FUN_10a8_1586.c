
/* ==== FUN_10a8_1586 @ 10a8:1586 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1586(int * param_1, undefined4 * param_2, undefined2 param_3, int param_4, int param_5, undefined2 param_6)
 * body: 10a8:1586-10a8:1641
 */

void __stdcall16far
FUN_10a8_1586(int *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(piVar3 + 2) = param_2[1];
  if (param_4 == 7) {
    piVar3[2] = piVar3[2] - (int)*(char *)(param_5 + 0x1a);
    piVar3[3] = piVar3[3] - (int)*(char *)(param_5 + 0x1a);
    FUN_1068_0158((int)*(char *)(param_5 + 0x18),(int)*(char *)(param_5 + 0x18),param_1);
    if (*(char *)(param_5 + 0x1b) == '\x01') {
      piVar3[3] = piVar3[3] + -0x10;
    }
    iVar1 = (int)*(char *)(param_5 + 0x19);
    iVar2 = (int)(*(char *)(param_5 + 0x19) / '\x02');
  }
  else {
    if (param_4 != 8) {
      if ((0 < param_4 + -8) && (!SBORROW2(param_4 + -8,1))) {
        if (1 < param_4 + -9) {
          return;
        }
        piVar3[1] = piVar3[1] + 0x10;
      }
      return;
    }
    iVar2 = 2;
    iVar1 = 2;
  }
  FUN_1068_0158(iVar2,iVar1,param_1);
  return;
}


