
/* ==== FUN_10011370 @ 10011370 ==== 
 * signature: undefined __thiscall FUN_10011370(void * this, int * param_1, int * param_2)
 * body: 10011370-10011406
 */

void __thiscall FUN_10011370(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (*(int *)((int)this + 0xc) < 0xfb) {
    bVar3 = FUN_100106f0(param_1);
    uVar2 = (uint)bVar3;
  }
  else {
    uVar6 = FUN_10010710(param_1);
    uVar2 = (int)(short)uVar6;
  }
  while (uVar2 != 0) {
    cVar4 = FUN_10010700(param_1);
    iVar7 = (int)cVar4;
    uVar1 = uVar2 - 1;
    if (iVar7 < 0) {
      iVar7 = 1 - iVar7;
      uVar5 = FUN_100106f0(param_1);
      uVar2 = uVar2 - 2;
      if (0 < iVar7) {
        do {
          *(undefined1 *)*param_2 = uVar5;
          *param_2 = *param_2 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      iVar7 = iVar7 + 1;
      uVar2 = uVar1;
      if (0 < iVar7) {
        uVar2 = uVar1 - iVar7;
        do {
          uVar5 = FUN_100106f0(param_1);
          *(undefined1 *)*param_2 = uVar5;
          *param_2 = *param_2 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
  }
  return;
}


