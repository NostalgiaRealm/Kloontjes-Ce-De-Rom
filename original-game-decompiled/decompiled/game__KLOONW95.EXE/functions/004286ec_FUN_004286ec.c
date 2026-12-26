
/* ==== FUN_004286ec @ 004286ec ==== 
 * signature: undefined __stdcall FUN_004286ec(char * param_1, uint * param_2, uint * param_3)
 * body: 004286ec-00428768
 */

void FUN_004286ec(char *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      iVar3 = **(int **)(param_1 + 0x16);
      FUN_004cb251();
      FUN_004cb25c(iVar3,uVar1,uVar2,*param_2,param_2[1],*(undefined4 **)(iVar3 + 0x2a));
    }
    else {
      FUN_004c4530((uint *)**(undefined4 **)(param_1 + 0xe),param_3,param_2,param_2,0,(uint *)0x0);
    }
  }
  else {
    FUN_004c4530((uint *)(*(int *)(param_1 + 6) + 2),param_3,param_2,param_2,0,(uint *)0x0);
  }
  return;
}


