
/* ==== FUN_00455d90 @ 00455d90 ==== 
 * signature: int __stdcall FUN_00455d90(int * param_1, int * param_2)
 * body: 00455d90-00455de3
 */

int FUN_00455d90(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  iVar1 = FUN_00455b8b(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004559f2(param_1,&local_8);
    if (iVar2 == 0) {
      uVar3 = FUN_00455df4(local_8);
      if ((short)uVar3 == -200) {
        iVar2 = -0x7ffbffff;
      }
      else {
        *(undefined2 *)param_2 = 0xffff;
        *(short *)((int)param_2 + 2) = (short)uVar3;
      }
    }
  }
  return iVar2;
}


