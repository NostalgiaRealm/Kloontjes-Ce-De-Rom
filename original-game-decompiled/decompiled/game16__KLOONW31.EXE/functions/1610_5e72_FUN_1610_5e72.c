
/* ==== FUN_1610_5e72 @ 1610:5e72 ==== 
 * signature: undefined __stdcall16far FUN_1610_5e72(undefined2 param_1, undefined2 param_2, int param_3, char * param_4, undefined2 param_5)
 * body: 1610:5e72-1610:5ec9
 */

void __stdcall16far
FUN_1610_5e72(undefined2 param_1,undefined2 param_2,int param_3,char *param_4,undefined2 param_5)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint local_e [4];
  int local_6 [2];
  
  uVar2 = FUN_1610_5618((uint *)CONCAT22(unaff_SS,local_e),(char *)CONCAT22(param_5,param_4));
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_1310_099c();
    cVar1 = (char)uVar3;
    while (cVar1 != '\0') {
      FUN_1028_090c((int *)CONCAT22(unaff_SS,local_6));
      FUN_1610_5e4a(param_3,(char *)CONCAT22(param_5,param_4));
      FUN_1610_5618((uint *)CONCAT22(unaff_SS,local_e),(char *)CONCAT22(param_5,param_4));
      uVar3 = FUN_1310_099c();
      cVar1 = (char)uVar3;
    }
  }
  return;
}


