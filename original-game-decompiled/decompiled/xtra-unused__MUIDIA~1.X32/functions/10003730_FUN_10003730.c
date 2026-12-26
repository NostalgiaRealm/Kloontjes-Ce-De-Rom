
/* ==== FUN_10003730 @ 10003730 ==== 
 * signature: uint * __thiscall FUN_10003730(void * this, uint param_1, uint param_2)
 * body: 10003730-1000380c
 */

uint * __thiscall FUN_10003730(void *this,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_18c [396];
  
  *(uint *)this = param_2;
  *(uint *)((int)this + 8) = param_1;
  if ((int)param_2 < 1) {
    FUN_10017860(local_18c,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10021e98);
  }
  puVar3 = (undefined4 *)FUN_10013c20(*(int *)this << 2);
  *(undefined4 **)((int)this + 4) = puVar3;
  for (uVar5 = *(uint *)this & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar7 = 0;
  if (0 < *(int *)this) {
    iVar6 = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 8) + iVar6);
      iVar1 = *piVar4;
      iVar2 = piVar4[1];
      if ((iVar1 < 0) || (*(int *)this < iVar1)) {
        FUN_10017b20(local_18c,(char *)0x0,(char *)0x0,0,0x800407d8);
        __CxxThrowException_8(local_18c,&DAT_10021fd0);
      }
      iVar6 = iVar6 + 8;
      iVar7 = iVar7 + 1;
      FUN_10003db0(iVar2,iVar1 * 4 + *(int *)((int)this + 4));
    } while (iVar7 < *(int *)this);
  }
  return this;
}


