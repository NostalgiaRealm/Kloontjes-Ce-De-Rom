
/* ==== FUN_10001310 @ 10001310 ==== 
 * signature: undefined4 * __thiscall FUN_10001310(void * this, undefined4 param_1, SIZE_T param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6, undefined4 param_7)
 * body: 10001310-10001380
 */

undefined4 * __thiscall
FUN_10001310(void *this,undefined4 param_1,SIZE_T param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x14) = param_4;
  puVar3 = (undefined4 *)((int)this + 0x1c);
  for (iVar2 = 0x205; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_5;
    param_5 = param_5 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x830) = param_7;
  *(int *)((int)this + 0x834) = param_6;
  if (param_6 == 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x14) + -1;
  }
  uVar1 = FUN_10007490(param_2);
  *(undefined4 *)((int)this + 4) = uVar1;
  *(SIZE_T *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}


