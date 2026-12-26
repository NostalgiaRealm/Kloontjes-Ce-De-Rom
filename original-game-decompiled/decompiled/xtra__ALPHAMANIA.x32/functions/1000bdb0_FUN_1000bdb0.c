
/* ==== FUN_1000bdb0 @ 1000bdb0 ==== 
 * signature: int __stdcall FUN_1000bdb0(int * param_1, int param_2, int param_3, undefined4 param_4, void * param_5)
 * body: 1000bdb0-1000bee7
 */

/* WARNING: Removing unreachable block (ram,0x1000be73) */

int FUN_1000bdb0(int *param_1,int param_2,int param_3,undefined4 param_4,void *param_5)

{
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int local_18;
  void *local_14;
  int local_10 [4];
  
  local_18 = 0;
  if (param_2 != 3) {
    return -0x7ffbf81b;
  }
  iVar1 = FUN_100208d0(param_5,param_3 + 8,&local_18);
  if (iVar1 != 0) {
    return -0x7ffbf826;
  }
  iVar1 = FUN_10022160(param_5,local_10,&local_18);
  if (iVar1 != 0) {
    return -0x7ffbf821;
  }
  iVar1 = FUN_1000bf50((int)param_1,local_10);
  if (iVar1 == 0) {
    piVar2 = FUN_1000bfd0(param_1,local_10);
    this = (void *)FUN_10018f90(0x54,param_5);
    if (this == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_10018fd0(this,(int *)(param_3 + 0x10),local_10,0,0,param_5,piVar2,local_14);
    }
    iVar1 = FUN_1000bef0(param_1,piVar3,piVar2,local_14);
    if (piVar2 != (int *)0x0) {
      FUN_1001fd20(param_5,piVar2);
    }
    if (piVar3 != (int *)0x0) {
      FUN_10019140(piVar3);
      FUN_10018fc0((int)piVar3);
    }
  }
  return iVar1;
}


