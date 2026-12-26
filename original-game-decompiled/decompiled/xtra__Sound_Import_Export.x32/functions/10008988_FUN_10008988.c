
/* ==== FUN_10008988 @ 10008988 ==== 
 * signature: int __stdcall FUN_10008988(int param_1, int * param_2)
 * body: 10008988-10008a51
 */

int FUN_10008988(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char local_20 [20];
  int local_c;
  uint local_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else {
    piVar2 = (int *)(param_1 + 4);
    if (*(int *)(*piVar2 + 0x18c) == 0) {
      iVar1 = -0x7ffbed34;
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x28))(param_2,0,&local_8,s_Anchor_Label_100192c0);
      if ((iVar1 == 0) &&
         (iVar1 = (**(code **)(**(int **)(*piVar2 + 0x18c) + 0x20))
                            (*(int **)(*piVar2 + 0x18c),&local_c), iVar1 == 0)) {
        _sprintf(local_20,&DAT_100192ec,local_c + 1);
        iVar1 = (**(code **)(**(int **)(*piVar2 + 0x18c) + 0x18))
                          (*(int **)(*piVar2 + 0x18c),1,&param_2,4,local_20);
        if ((iVar1 == 0) &&
           (*(int *)(*piVar2 + 0x188) = *(int *)(*piVar2 + 0x188) + local_8 + 6, iVar1 = 0,
           (local_8 & 1) != 0)) {
          *(int *)(*piVar2 + 0x188) = *(int *)(*piVar2 + 0x188) + 1;
        }
      }
    }
  }
  return iVar1;
}


