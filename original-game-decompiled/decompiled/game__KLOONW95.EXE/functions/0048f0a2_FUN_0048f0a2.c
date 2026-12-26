
/* ==== FUN_0048f0a2 @ 0048f0a2 ==== 
 * signature: undefined __stdcall FUN_0048f0a2(int * param_1, int * param_2, short param_3, char param_4, int * param_5)
 * body: 0048f0a2-0048f24a
 */

void FUN_0048f0a2(int *param_1,int *param_2,short param_3,char param_4,int *param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte local_11c [264];
  int *local_14;
  int local_10;
  short local_c [2];
  uint *local_8;
  
  FUN_0048efba(param_2,(int *)&local_8);
  if ((DAT_00534a02 == 0) &&
     (FUN_0048ef3b((int *)local_8,param_1,(int *)local_c), DAT_00534a02 == 0)) {
    if (param_3 == 1) {
      if (param_4 == '\0') {
        FUN_0049a62a((int *)local_8,local_c[0],local_11c);
        FUN_004821f1(param_5,local_11c);
      }
      else {
        bVar2 = FUN_004817ab(param_5);
        if (bVar2) {
          FUN_004821a8((undefined4 *)param_5[1],local_11c);
          FUN_0049a643((int *)local_8,local_c[0],(int)local_11c);
        }
      }
    }
    else if (param_3 == 2) {
      if (param_4 == '\0') {
        cVar1 = FUN_0049a65c((int *)local_8,local_c[0]);
        param_5[1] = (int)cVar1;
      }
      else {
        bVar2 = FUN_004818c9(param_5,&local_10);
        if (bVar2) {
          FUN_0049a671((int *)local_8,local_c[0],'\x01' - (local_10 == 0));
        }
      }
    }
    else if (param_3 == 3) {
      if (param_4 == '\0') {
        cVar1 = FUN_0049a68a((int *)local_8,local_c[0]);
        param_5[1] = (int)cVar1;
      }
      else {
        bVar2 = FUN_004818c9(param_5,&local_10);
        if (bVar2) {
          FUN_0049a69f((int *)local_8,local_c[0],'\x01' - (local_10 == 0));
        }
      }
    }
    else if (param_3 == 4) {
      if (param_4 == '\0') {
        local_14 = param_5 + 1;
        iVar3 = FUN_0049a6b8((int *)local_8,local_c[0]);
        *local_14 = iVar3;
        if (iVar3 != 0) {
          *param_5 = 1;
        }
      }
      else {
        bVar2 = FUN_004817ab(param_5);
        if (bVar2) {
          FUN_0049a6cb(local_8,local_c[0],(uint *)param_5[1]);
        }
      }
    }
  }
  return;
}


