
/* ==== FUN_1001ab62 @ 1001ab62 ==== 
 * signature: bool __thiscall FUN_1001ab62(void * this, int param_1, LPCSTR param_2, LPCSTR param_3, uint param_4, int param_5)
 * body: 1001ab62-1001ac2d
 */

bool __thiscall
FUN_1001ab62(void *this,int param_1,LPCSTR param_2,LPCSTR param_3,uint param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  undefined3 extraout_var;
  
  *(uint *)((int)this + 0x30) = (param_1 == 0) + 0x700a;
  *(void **)((int)this + 0x58) = (void *)((int)this + 0xec);
  *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | param_4;
  *(undefined2 *)((int)this + 0x5c) = 0x80;
  *(undefined2 *)((int)this + 0x5e) = 0x80;
  if (param_5 == 0) {
    iVar2 = FUN_1001fbb2();
    param_5 = 0;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_1001fbb2();
      param_5 = (**(code **)(*piVar3 + 0x4c))();
    }
    if (param_5 == 0) {
      *(undefined4 *)((int)this + 0x48) = 0;
      goto LAB_1001abcb;
    }
  }
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_5 + 0x1c);
LAB_1001abcb:
  if (param_2 != (LPCSTR)0x0) {
    FUN_10021ec9((void *)((int)this + 0x6c),param_2,0x80);
  }
  if (param_3 != (LPCSTR)0x0) {
    FUN_10021ec9((void *)((int)this + 0xec),param_3,0x80);
  }
  FUN_1001cfb6(this);
  if (param_1 == 0) {
    pHVar4 = ReplaceTextA((LPFINDREPLACEA)((int)this + 0x44));
  }
  else {
    pHVar4 = FindTextA((LPFINDREPLACEA)((int)this + 0x44));
  }
  bVar1 = FUN_1001cfff();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    (**(code **)(*(int *)this + 100))();
  }
  return (bool)('\x01' - (pHVar4 == (HWND)0x0));
}


