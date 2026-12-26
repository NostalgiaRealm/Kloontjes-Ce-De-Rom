
/* ==== FUN_1001b690 @ 1001b690 ==== 
 * signature: int __thiscall FUN_1001b690(void * this, int * param_1)
 * body: 1001b690-1001b702
 */

int __thiscall FUN_1001b690(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int local_4;
  
  local_4 = 0;
  local_4 = FUN_10004ed0((int)param_1);
  if (local_4 == 0) {
    if (*(int *)((int)this + 0x14) == 0) {
      FUN_100052e0(param_1,this);
    }
    else {
      iVar1 = *param_1;
      uVar2 = FUN_10006430((int)(param_1 + 1));
      iVar3 = FUN_10006440((int)(param_1 + 1));
      piVar5 = &local_4;
      pcVar4 = (char *)(**(code **)(iVar1 + 4))(piVar5,iVar3,uVar2);
      FUN_1001b710(this,pcVar4,(int)piVar5,iVar3);
      (**(code **)(iVar1 + 8))();
    }
  }
  return local_4;
}


