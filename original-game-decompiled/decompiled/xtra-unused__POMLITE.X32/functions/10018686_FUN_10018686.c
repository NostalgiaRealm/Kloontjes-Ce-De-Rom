
/* ==== FUN_10018686 @ 10018686 ==== 
 * signature: undefined4 __thiscall FUN_10018686(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10018686-10018700
 */

undefined4 __thiscall
FUN_10018686(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  
  uVar1 = FUN_10015c65(this,param_1,param_2,param_3,param_4);
  if (uVar1 == 0) {
    uVar2 = 0;
    if (*(int *)((int)this + 0x30) != 0) {
      pvVar3 = FUN_1001ead4();
      *(void **)((int)pvVar3 + 0x1a4) = this;
      uVar2 = (**(code **)(**(int **)((int)this + 0x30) + 0x14))(param_1,param_2,param_3,param_4);
      *(undefined4 *)(unaff_EBP + 0x1a4) = unaff_ESI;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


