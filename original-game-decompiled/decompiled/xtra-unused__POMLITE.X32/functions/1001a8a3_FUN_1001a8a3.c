
/* ==== FUN_1001a8a3 @ 1001a8a3 ==== 
 * signature: undefined4 __thiscall FUN_1001a8a3(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 1001a8a3-1001a930
 */

undefined4 __thiscall FUN_1001a8a3(void *this,undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 != (undefined4 *)0x0) && ((void *)*param_2 != (void *)0x0)) {
    piVar1 = (int *)FUN_1001299a((void *)*param_2);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x30))(0,0,0x50800000,&local_14,this,0xe900,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if ((DAT_10022f84 != 0) && (uVar3 = GetWindowLongA((HWND)piVar1[7],-0x14), (uVar3 & 0x200) != 0)
       ) {
      FUN_100136f7(*(HWND *)((int)this + 0x1c),0x200,0,0x20);
    }
  }
  return 1;
}


