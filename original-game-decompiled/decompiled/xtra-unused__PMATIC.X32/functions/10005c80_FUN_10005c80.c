
/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: int __fastcall FUN_10005c80(void * param_1)
 * body: 10005c80-10005d19
 */

int __fastcall FUN_10005c80(void *param_1)

{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_10005970((int)param_1);
    if (iVar1 == 0) {
      FUN_10005890((int)param_1);
    }
    else {
      iVar1 = FUN_10005970((int)param_1);
      FUN_10005900(param_1,iVar1);
    }
    iVar1 = FUN_10005ad0((int)param_1);
    local_8 = FUN_10005a60((int)param_1);
    local_10 = 0;
    local_c = 0;
    local_4 = iVar1;
    this = (void *)FUN_10013a4b(0x34);
    if (this == (void *)0x0) {
      *(undefined4 *)((int)param_1 + 0x38) = 0;
    }
    else {
      piVar2 = FUN_100010a0(this,&local_10,0);
      *(int **)((int)param_1 + 0x38) = piVar2;
    }
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x14))(*(undefined4 *)((int)param_1 + 0x38));
    iVar1 = *(int *)((int)param_1 + 0x38);
  }
  return iVar1;
}


