
/* ==== FUN_10b0_0b34 @ 10b0:0b34 ==== 
 * signature: undefined __stdcall16far FUN_10b0_0b34(int * param_1, undefined4 * param_2, undefined2 param_3, int param_4, int param_5, undefined2 param_6)
 * body: 10b0:0b34-10b0:0bfc;10b0:0bfe-10b0:0c20
 */

void __stdcall16far
FUN_10b0_0b34(int *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(piVar1 + 2) = param_2[1];
  if (param_4 == 7) {
    FUN_1068_0158(-(int)(*(char *)(param_5 + 0x19) / '\x02'),-(int)*(char *)(param_5 + 0x19),param_1
                 );
    if (*(char *)(param_5 + 0x1b) == '\x01') {
      piVar1[3] = piVar1[3] + 0x10;
    }
    FUN_1068_0158(-(int)*(char *)(param_5 + 0x18),-(int)*(char *)(param_5 + 0x18),param_1);
    piVar1[2] = piVar1[2] + (int)*(char *)(param_5 + 0x1a);
    piVar1[3] = piVar1[3] + (int)*(char *)(param_5 + 0x1a);
    return;
  }
  if (param_4 != 8) {
    if ((0 < param_4 + -8) && (!SBORROW2(param_4 + -8,1))) {
      if (1 < param_4 + -9) {
        return;
      }
      piVar1[1] = piVar1[1] + -0x10;
      if (piVar1[2] < *param_1 + 0x10) {
        piVar1[2] = 0x10;
      }
    }
    return;
  }
  FUN_1068_0158(-2,-2,param_1);
  return;
}


