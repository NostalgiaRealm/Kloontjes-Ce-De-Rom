
/* ==== FUN_10001c70 @ 10001c70 ==== 
 * signature: int __thiscall FUN_10001c70(void * this, undefined4 param_1, int * param_2)
 * body: 10001c70-10001d61
 */

int __thiscall FUN_10001c70(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_10001c20();
  iVar1 = FUN_10002550(DAT_10010310);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x20) != 1) {
      iVar1 = FUN_10001d70(this,(byte *)0x0,param_1,param_2);
      return iVar1;
    }
    piVar5 = *(int **)((int)this + 0x30);
    piVar4 = (int *)(uint)(ushort)((short)*(undefined4 *)((int)this + 4) * *(short *)this * 2);
    piVar6 = piVar4;
    iVar1 = (**(code **)(*piVar5 + 0xc))();
    if (iVar1 == 0) {
      if (*(int *)((int)this + 0x2c) != 0) {
        (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                  (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
      }
      *(undefined4 *)((int)this + 0x2c) = 0;
      return -0x7ffbfffe;
    }
    pbVar2 = (byte *)(**(code **)(**(int **)((int)this + 0x30) + 0x20))
                               (*(int **)((int)this + 0x30),iVar1);
    iVar3 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,pbVar2,piVar4,&stack0xffffffec);
    if (iVar3 == 0) {
      iVar3 = FUN_10001d70(this,pbVar2,piVar5,piVar6);
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar1);
      return iVar3;
    }
  }
  return -0x7ffbffad;
}


