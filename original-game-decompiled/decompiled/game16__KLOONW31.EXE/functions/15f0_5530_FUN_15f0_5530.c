
/* ==== FUN_15f0_5530 @ 15f0:5530 ==== 
 * signature: char __stdcall16far FUN_15f0_5530(undefined4 * param_1, long * param_2, char param_3, int * param_4)
 * body: 15f0:5530-15f0:5591
 */

char __stdcall16far FUN_15f0_5530(undefined4 *param_1,long *param_2,char param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  int local_8 [3];
  undefined2 uVar3;
  
  if (param_3 == '\0') {
    uVar4 = FUN_15f0_4c30((uint *)CONCAT22(unaff_SS,local_8),param_2,param_4);
    cVar2 = (char)uVar4;
  }
  else {
    uVar3 = FUN_15f0_4ae4((ulong *)CONCAT22(unaff_SS,local_8),param_2,param_4);
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    iVar5 = local_8[0] * 0x10 + *param_4;
    iVar1 = ((int *)param_4)[1];
    *param_1 = *(undefined4 *)(iVar5 + 0x1c);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar5 + 0x20);
  }
  return cVar2;
}


