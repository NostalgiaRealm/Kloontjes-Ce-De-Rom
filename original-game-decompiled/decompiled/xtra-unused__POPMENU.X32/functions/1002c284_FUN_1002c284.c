
/* ==== FUN_1002c284 @ 1002c284 ==== 
 * signature: undefined4 __thiscall FUN_1002c284(void * this, HMENU param_1, uint param_2, char * param_3, ushort param_4, ushort * param_5)
 * body: 1002c284-1002c48e
 */

undefined4 __thiscall
FUN_1002c284(void *this,HMENU param_1,uint param_2,char *param_3,ushort param_4,ushort *param_5)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 local_18;
  undefined2 local_14;
  undefined2 local_10;
  
  sVar2 = (**(code **)(*(int *)this + 0x74))(param_1);
  bVar1 = false;
  if ((short)param_4 < 1) {
    local_10 = 0;
    *param_5 = 1;
  }
  else if (sVar2 < (short)param_4) {
    bVar1 = true;
    local_10 = -1;
    *param_5 = sVar2 + 1;
  }
  else {
    local_10 = param_4 - 1;
    *param_5 = param_4;
  }
  if (bVar1) {
    iVar4 = FUN_1002cbfe(param_2,(int)sVar2 + 1);
    uVar3 = (ushort)iVar4;
  }
  else {
    uVar5 = FUN_1002cbfe(param_2,(int)local_10 + 1);
    uVar3 = (ushort)uVar5;
    local_18 = 0;
    local_14 = local_10;
    while (local_14 = local_14 + 1, local_14 <= sVar2) {
      ModifyMenuA(param_1,(int)local_14 - 1,0x500,(int)local_18 + (uVar5 & 0xffff) + 1,
                  (LPCSTR)((int)local_18 + (uVar5 & 0xffff) + 1));
      local_18 = local_18 + 1;
    }
  }
  if (*param_3 == '-') {
    InsertMenuA(param_1,(int)local_10,0xc00,(uint)uVar3,param_3);
  }
  else {
    InsertMenuA(param_1,(int)local_10,0x500,(uint)uVar3,(LPCSTR)(uint)uVar3);
    FUN_10006d90();
  }
  pcVar6 = FUN_10027d55(*(char **)((int)this + 0x18),(ushort)param_2,*param_5);
  if (pcVar6 == (char *)0x0) {
    uVar7 = 0xffffdec9;
  }
  else {
    FUN_10029ac6(this,pcVar6,param_3);
    uVar7 = 0;
  }
  return uVar7;
}


