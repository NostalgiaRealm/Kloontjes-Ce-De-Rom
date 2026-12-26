
/* ==== FUN_1000a2b0 @ 1000a2b0 ==== 
 * signature: undefined4 __thiscall FUN_1000a2b0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 1000a2b0-1000a3d2
 */

undefined4 __thiscall FUN_1000a2b0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)this;
  uVar3 = 0;
  if (iVar2 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && ((*(HWND *)(iVar2 + 0xd4) != (HWND)0x0 &&
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 != 0)))) {
    if (*(int *)((int)this + 8) == 0) {
      FUN_1000a9c0(this);
      if (param_2 == 0x201) {
        uVar3 = FUN_1000a3e0(this,param_1,param_3,param_4);
      }
      else if (param_2 == 0x202) {
        uVar3 = FUN_1000a5b0(this,param_1,param_3,param_4);
      }
      else {
        FUN_1000a140(this);
      }
      iVar2 = FUN_10006950();
      if ((iVar2 == param_2) && (*(int *)((int)this + 0xc) != 0)) {
        FUN_10007930(*(int *)this);
        FUN_1000b59c();
        FUN_10007930(*(int *)this);
        FUN_1000b650();
        uVar3 = 1;
        FUN_10007930(*(int *)this);
        FUN_1000b59c();
      }
      return uVar3;
    }
    return 0;
  }
  return 0;
}


