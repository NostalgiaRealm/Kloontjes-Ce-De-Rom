
/* ==== FUN_1001aed0 @ 1001aed0 ==== 
 * signature: undefined4 * __thiscall FUN_1001aed0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, char * param_4, undefined4 param_5, undefined4 param_6)
 * body: 1001aed0-1001af44
 */

undefined4 * __thiscall
FUN_1001aed0(void *this,char *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *unaff_retaddr;
  
  *(undefined4 *)this = param_6;
  uVar5 = 0xffffffff;
  pcVar6 = param_4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  piVar1 = (int *)((int)this + 4);
  *(uint *)((int)this + 0xc) = ~uVar5 - 1;
  piVar3 = FUN_10022bd0((undefined4 *)param_1);
  *(int **)((int)this + 0x10) = piVar3;
  iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,param_5);
  *piVar1 = iVar4;
  *(undefined4 *)((int)this + 8) = 1;
  iVar4 = FUN_1001af80(this,unaff_retaddr);
  *piVar1 = iVar4;
  iVar4 = FUN_1001b0f0(this,param_4);
  *piVar1 = iVar4;
  iVar4 = FUN_1001b020(this,param_1);
  *piVar1 = iVar4;
  return this;
}


