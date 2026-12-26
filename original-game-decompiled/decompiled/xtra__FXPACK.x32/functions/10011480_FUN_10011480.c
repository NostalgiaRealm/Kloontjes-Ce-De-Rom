
/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: void * __thiscall FUN_10011480(void * this, int * param_1, int * param_2)
 * body: 10011480-1001153c
 */

void * __thiscall FUN_10011480(void *this,int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  char *pcStack_14;
  uint uStack_c;
  
  puVar1 = (undefined4 *)((int)this + 0x114);
  puStack_30 = &DAT_100401b0;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  piStack_34 = param_1;
  puStack_2c = puVar1;
  iVar2 = (**(code **)*param_1)();
  *param_2 = iVar2;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,6,&stack0xffffffe0,0x14);
    *param_2 = iVar2;
    puStack_30._0_2_ = (ushort)(byte)puStack_30;
    FUN_10011570((int)this);
    piStack_34 = (int *)FUN_100122e0(this,param_1);
    if (piStack_34 == (int *)0x0) {
      iVar2 = FUN_10011780(this,pcStack_14,(char *)&puStack_30);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        iVar2 = FUN_100115a0(this,&piStack_34);
        *param_2 = iVar2;
        if (piStack_34 != (int *)0x0) {
          FUN_10012380(this,param_1);
        }
      }
    }
    iVar2 = FUN_100118f0(this,uStack_c);
    *param_2 = iVar2;
  }
  return this;
}


