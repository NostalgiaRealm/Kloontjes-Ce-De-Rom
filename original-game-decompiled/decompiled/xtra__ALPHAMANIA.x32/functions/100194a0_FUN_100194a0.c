
/* ==== FUN_100194a0 @ 100194a0 ==== 
 * signature: undefined __thiscall FUN_100194a0(void * this, undefined4 param_1, int param_2, void * param_3, int param_4, int param_5)
 * body: 100194a0-10019560
 */

void __thiscall
FUN_100194a0(void *this,undefined4 param_1,int param_2,void *param_3,int param_4,int param_5)

{
  int iVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int iVar6;
  longlong lVar7;
  int aiStack_20 [8];
  
  iVar3 = param_4;
  if (param_4 == 0) {
    dVar2 = (double)((int)param_3 * (int)param_3 + param_2 * param_2);
    FUN_10026350(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
    lVar7 = __ftol();
    iVar3 = (int)lVar7;
  }
  iVar4 = *(int *)((int)this + 0x4c) * iVar3;
  iVar1 = (*(int *)((int)this + 0x3c) + param_4) * *(int *)((int)this + 0x40) + iVar4;
  iVar4 = (*(int *)((int)this + 0x44) + param_5) * *(int *)((int)this + 0x48) + iVar4;
  iVar6 = param_5 - iVar4 >> 1;
  iVar5 = param_4 - iVar1 >> 1;
  FUN_10006120(aiStack_20,iVar5,iVar6,iVar1 + iVar5,iVar4 + iVar6,*(int *)((int)this + 4));
  FUN_100067c0(param_3,aiStack_20);
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_100194a0(*(void **)((int)this + 0x18),param_3,param_4,(void *)param_5,iVar3,unaff_ESI);
  }
  FUN_10006210();
  return;
}


