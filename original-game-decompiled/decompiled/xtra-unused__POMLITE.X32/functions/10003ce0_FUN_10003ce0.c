
/* ==== FUN_10003ce0 @ 10003ce0 ==== 
 * signature: byte * __thiscall FUN_10003ce0(void * this, int param_1, int param_2, int param_3)
 * body: 10003ce0-10003d42
 */

byte * __thiscall FUN_10003ce0(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_10003c40(this);
  }
  if (param_3 != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x38) + 0x1c))();
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x20))();
    if (iVar2 == 0) {
      param_3 = 0;
      FUN_10002010(0,0xc,0);
    }
  }
  FUN_100038f0((int)this);
  pbVar3 = FUN_10001280(*(void **)((int)this + 0x38),param_1,param_2,param_3);
  FUN_10003a40((int)this);
  return pbVar3;
}


