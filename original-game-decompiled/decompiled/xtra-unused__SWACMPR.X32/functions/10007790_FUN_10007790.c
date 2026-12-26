
/* ==== FUN_10007790 @ 10007790 ==== 
 * signature: undefined __stdcall FUN_10007790(int * param_1, int * param_2, uint param_3)
 * body: 10007790-100077e5
 */

void FUN_10007790(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_5;
  undefined1 local_4 [4];
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_5,1,local_4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&stack0xffffffeb,1,&stack0xffffffec);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}


