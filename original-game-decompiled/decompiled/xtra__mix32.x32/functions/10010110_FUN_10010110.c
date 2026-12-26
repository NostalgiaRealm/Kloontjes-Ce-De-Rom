
/* ==== FUN_10010110 @ 10010110 ==== 
 * signature: int __stdcall FUN_10010110(short * param_1, char * param_2, int param_3, int param_4, int * param_5, int param_6)
 * body: 10010110-1001023a
 */

int FUN_10010110(short *param_1,char *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *unaff_EBP;
  undefined4 local_18;
  code *local_14;
  char local_10 [8];
  undefined1 local_8 [8];
  
  piVar3 = (int *)FUN_1000c980(*(int *)(param_1 + 2));
  piVar2 = param_5;
  local_18 = 0;
  *param_5 = 0;
  if (piVar3 == (int *)0x0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    if (param_2 == (char *)0x0) {
      local_10[0] = '\0';
    }
    else {
      iVar4 = FUN_1000b2b0(param_2,8,local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_1000bcf0(local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    if (((param_3 != 0) || (param_2 == (char *)0x0)) ||
       (iVar4 = FUN_1000b370(param_2,&param_3,(undefined4 *)0x0), iVar4 == 0)) {
      FUN_1000f6f0(param_3,local_8);
      iVar1 = param_4;
      local_14 = *(code **)(*piVar3 + 0x18);
      iVar5 = param_6 + *piVar2 * 2;
      iVar4 = (*local_14)(piVar3,local_10,param_4,&local_18);
      if (-1 < iVar4) {
        iVar4 = *piVar2;
        *piVar2 = iVar4 + iVar5;
        if (0 < iVar1 - iVar5) {
          iVar4 = (*unaff_EBP)(piVar3,&stack0xffffffe4,iVar1 - iVar5,&stack0xffffffd4,
                               param_1 + iVar4 + iVar5);
          if (iVar4 < 0) {
            return iVar4;
          }
          *piVar2 = *piVar2 + iVar5;
        }
        iVar5 = FUN_1000fa60(*piVar2,param_1);
        *piVar2 = iVar5;
        iVar4 = 0;
        if (iVar5 == 0) {
          iVar4 = -0x7ffbffff;
        }
      }
    }
  }
  return iVar4;
}


