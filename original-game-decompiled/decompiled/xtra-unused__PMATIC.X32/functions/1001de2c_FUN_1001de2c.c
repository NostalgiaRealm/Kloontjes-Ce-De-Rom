
/* ==== FUN_1001de2c @ 1001de2c ==== 
 * signature: undefined4 __thiscall FUN_1001de2c(void * this, uint param_1, void * param_2)
 * body: 1001de2c-1001decb
 */

undefined4 __thiscall FUN_1001de2c(void *this,uint param_1,void *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  void *this_00;
  int iVar4;
  uint uVar5;
  CTestCmdUI local_2c [4];
  uint local_28;
  int iStack_4;
  
  uVar5 = param_1 & 0xffff;
  uVar1 = param_1 >> 0x10;
  if (uVar5 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_2 == (void *)0x0) {
      CTestCmdUI::CTestCmdUI(local_2c);
      local_28 = uVar5;
      (**(code **)(*(int *)this + 0x14))(uVar5,0xffffffff,local_2c,0);
      if (iStack_4 == 0) {
        return 1;
      }
      uVar1 = 0;
    }
    else {
      pvVar3 = FUN_1002885f();
      if (*(int *)((int)pvVar3 + 0x1a0) == *(int *)((int)this + 0x1c)) {
        return 1;
      }
      this_00 = (void *)FUN_1001ca6c(param_2);
      if ((this_00 != (void *)0x0) && (iVar4 = FUN_1001e44a(this_00,0), iVar4 != 0)) {
        return 1;
      }
    }
    uVar2 = (**(code **)(*(int *)this + 0x14))(uVar5,uVar1,0,0);
  }
  return uVar2;
}


