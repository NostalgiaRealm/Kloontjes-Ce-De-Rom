
/* ==== FUN_100049e0 @ 100049e0 ==== 
 * signature: undefined __thiscall FUN_100049e0(void * this, int * param_1, undefined4 param_2, int * param_3, int param_4)
 * body: 100049e0-10004b0a
 */

void __thiscall FUN_100049e0(void *this,int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint local_c;
  uint local_8;
  
  if (param_4 == 0xc) {
    (**(code **)(*param_3 + 0x14))(0xc,&local_8,1);
    if (*(uint *)((int)this + 0x10) != local_8) {
      FUN_100066f6((void *)((int)this + -8),param_1,local_8);
      (**(code **)(*param_3 + 0x18))(0xe,*(undefined4 *)((int)this + 0x28));
      *(uint *)((int)this + 0x10) = local_8;
      (**(code **)(*param_3 + 0xc))(0xe,1,1);
      FUN_1001dc9e(*(undefined4 **)((int)this + 0x28),1,(undefined4 *)((int)this + 0x18));
      FUN_100067cc(param_1,param_3,(undefined4 *)((int)this + 0x18));
    }
  }
  else if ((param_4 == 0xe) &&
          ((**(code **)(*param_3 + 0x14))(0xe,&local_c,1), *(uint *)((int)this + 0x14) != local_c))
  {
    FUN_1001dc9e(*(undefined4 **)((int)this + 0x28),local_c,(undefined4 *)((int)this + 0x18));
    FUN_100067cc(param_1,param_3,(undefined4 *)((int)this + 0x18));
    *(uint *)((int)this + 0x14) = local_c;
  }
  return;
}


