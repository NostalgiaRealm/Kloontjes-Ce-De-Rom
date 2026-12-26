
/* ==== FUN_1010_09b2 @ 1010:09b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_09b2(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6)
 * body: 1010:09b2-1010:0a8e;1010:0a90-1010:0aac
 */

undefined2 __stdcall16far
FUN_1010_09b2(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  if ((((*param_5 < param_3[2]) && (*param_3 < param_5[2])) && (param_5[1] < param_3[3])) &&
     (param_3[1] < param_5[3])) {
    iVar3 = *param_3;
    if (iVar3 < *param_5) {
      iVar3 = *param_5;
    }
    *param_1 = iVar3;
    iVar3 = param_3[1];
    if (iVar3 < param_5[1]) {
      iVar3 = param_5[1];
    }
    param_1[1] = iVar3;
    iVar3 = param_3[2];
    if (param_5[2] < iVar3) {
      iVar3 = param_5[2];
    }
    param_1[2] = iVar3;
    iVar3 = param_3[3];
    if (param_5[3] < iVar3) {
      iVar3 = param_5[3];
    }
    param_1[3] = iVar3;
    uVar2 = (undefined2)CONCAT31((uint3)(byte)((uint)iVar3 >> 8),1);
  }
  else {
    uVar2 = 0;
    for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar1 = param_1;
      param_1 = param_1 + 2;
      piVar1[0] = 0;
      piVar1[1] = 0;
    }
  }
  return uVar2;
}


