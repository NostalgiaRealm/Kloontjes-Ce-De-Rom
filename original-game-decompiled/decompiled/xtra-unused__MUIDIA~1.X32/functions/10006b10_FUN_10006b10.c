
/* ==== FUN_10006b10 @ 10006b10 ==== 
 * signature: undefined4 __thiscall FUN_10006b10(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006b10-10006b5a
 */

undefined4 __thiscall
FUN_10006b10(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)((int)this + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  local_10 = param_2;
  local_c = param_1;
  local_8 = *(undefined4 *)((int)this + 0xc);
  local_4 = param_3;
  uVar2 = (**(code **)(*piVar1 + 0xc))
                    (piVar1,&DAT_100206b8,&local_10,*(undefined4 *)((int)this + 0x14));
  return uVar2;
}


