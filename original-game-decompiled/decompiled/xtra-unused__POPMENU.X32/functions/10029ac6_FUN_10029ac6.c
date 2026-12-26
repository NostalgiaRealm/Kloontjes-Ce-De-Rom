
/* ==== FUN_10029ac6 @ 10029ac6 ==== 
 * signature: undefined __thiscall FUN_10029ac6(void * this, char * param_1, char * param_2)
 * body: 10029ac6-10029c9f
 */

void __thiscall FUN_10029ac6(void *this,char *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_10002ca0((int)param_2);
  if (uVar1 != 0) {
    iVar2 = FUN_10002ca0(*(int *)((int)this + 0x18));
    uVar4 = uVar1 + iVar2 + 3;
    FUN_10002ca0((int)param_1);
    iVar2 = FUN_1002e070(uVar1 + iVar2 + 4);
    uVar3 = (int)param_1 - *(int *)((int)this + 0x18);
    FUN_10006d90();
    if (uVar3 == 0) {
      FUN_100165f4(iVar2,(int)param_2,uVar1);
    }
    else {
      FUN_100165f4(iVar2,*(int *)((int)this + 0x18),uVar3);
      if ((((*(char *)((uVar3 - 1) + iVar2) != ';') && (*(char *)((uVar3 - 1) + iVar2) != '[')) &&
          (*param_2 != ';')) && (*param_2 != '[')) {
        FUN_10016674(iVar2,0x10041908,uVar4);
      }
      FUN_10016674(iVar2,(int)param_2,uVar4);
    }
    if (((*param_1 != '\0') && (*param_1 != ';')) && (*param_1 != ']')) {
      FUN_10016674(iVar2,0x1004190c,uVar4);
    }
    FUN_10016674(iVar2,(int)param_1,uVar4);
    FUN_1002dc20(*(LPVOID *)((int)this + 0x18));
    *(int *)((int)this + 0x18) = iVar2;
  }
  return;
}


