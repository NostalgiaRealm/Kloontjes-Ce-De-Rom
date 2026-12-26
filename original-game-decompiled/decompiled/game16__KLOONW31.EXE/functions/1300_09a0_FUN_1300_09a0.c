
/* ==== FUN_1300_09a0 @ 1300:09a0 ==== 
 * signature: int * __stdcall16far FUN_1300_09a0(int * param_1, int * param_2, undefined2 param_3, uint param_4, int param_5, undefined2 param_6)
 * body: 1300:09a0-1300:0a7b
 */

int * __stdcall16far
FUN_1300_09a0(int *param_1,int *param_2,undefined2 param_3,uint param_4,int param_5,
             undefined2 param_6)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  int local_14 [5];
  int local_a;
  int *local_8;
  int local_4;
  
  *param_1 = -1;
  local_8 = (int *)*(undefined4 *)(param_5 + 0x9c);
  piVar1 = (int *)*(int *)local_8;
  local_a = ((int *)local_8)[1];
  piVar4 = piVar1 + 1;
  local_4 = 1;
  if (0 < *piVar1 + 1) {
    do {
      if ((((*(byte *)(piVar4 + 6) & 0x7f) == param_4) &&
          (uVar2 = FUN_1010_09b2(local_14,unaff_SS,param_2,param_3,piVar4 + 2,local_a),
          (char)uVar2 != '\0')) &&
         ((iVar3 = FUN_1360_0fde(8,(int *)CONCAT22(local_a,piVar4 + 2),
                                 (int *)CONCAT22(unaff_SS,local_14)), iVar3 != 0 ||
          (iVar3 = FUN_1360_0fde(8,(int *)CONCAT22(param_3,param_2),
                                 (int *)CONCAT22(unaff_SS,local_14)), iVar3 != 0)))) {
        *param_1 = local_4;
        break;
      }
      piVar4 = (int *)((int)piVar4 + (*(byte *)((int)piVar4 + 0xd) + 1 & 0xfffe) + 0xe);
      local_4 = local_4 + 1;
    } while (local_4 <= **(int **)local_8 + 1);
  }
  return (int *)CONCAT22(local_a,piVar4);
}


