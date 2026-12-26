
/* ==== FUN_100012f9 @ 100012f9 ==== 
 * signature: undefined __stdcall FUN_100012f9(int * param_1, int * param_2, uint param_3)
 * body: 100012f9-10001347
 */

void FUN_100012f9(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_c [7];
  undefined1 local_5;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_5,1,local_c);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&local_5,1,local_c);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}


