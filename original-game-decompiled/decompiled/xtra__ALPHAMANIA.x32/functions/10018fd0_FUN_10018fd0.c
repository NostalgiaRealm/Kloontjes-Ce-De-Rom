
/* ==== FUN_10018fd0 @ 10018fd0 ==== 
 * signature: undefined4 * __thiscall FUN_10018fd0(void * this, int * param_1, undefined4 * param_2, undefined4 param_3, int param_4, undefined4 param_5, int * param_6, void * param_7)
 * body: 10018fd0-10019056
 */

undefined4 * __thiscall
FUN_10018fd0(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int *param_6,void *param_7)

{
  int *piVar1;
  
  FUN_1001e010(this,param_1,0,62000,param_4,param_5,param_6,param_7);
  *(undefined ***)this = &PTR_FUN_100330b8;
  *(undefined4 *)((int)this + 0x28) = *param_2;
  *(undefined4 *)((int)this + 0x2c) = param_2[1];
  *(undefined4 *)((int)this + 0x30) = param_2[2];
  *(undefined4 *)((int)this + 0x34) = param_2[3];
  *(undefined4 *)((int)this + 0x38) = param_3;
  if (param_1 != (int *)0x0) {
    piVar1 = FUN_100209d0(*(void **)((int)this + 4),param_1);
    if ((piVar1 != (int *)0xa) && (*(int *)((int)this + 0x24) != 0)) {
      FUN_1001ba00(*(int *)((int)this + 0x24));
      *(undefined4 *)((int)this + 0x24) = 0;
    }
  }
  FUN_100193e0((int)this);
  return this;
}


