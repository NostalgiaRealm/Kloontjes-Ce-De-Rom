
/* ==== FUN_1610_5eca @ 1610:5eca ==== 
 * signature: undefined __stdcall16far FUN_1610_5eca(undefined4 param_1, int param_2, char * param_3)
 * body: 1610:5eca-1610:5edc;1610:5ede-1610:5ef2;1610:5ef4-1610:5f80;1610:5f82-1610:5f8c;1610:5f8e-1610:5f98;1610:5f9a-1610:5fe5
 */

void __stdcall16far FUN_1610_5eca(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 uStack_c;
  long *local_8;
  char local_3;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == 0x14) {
    FUN_1610_542e((undefined2 *)CONCAT22(unaff_SS,&local_8),(int *)((char *)param_3 + 6),uVar4);
  }
  else if (param_2 == 0x15) {
    FUN_1610_5500((undefined2 *)CONCAT22(unaff_SS,&local_8),(int)((char *)param_3 + 6),uVar4);
  }
  iVar1 = *(int *)((int)(long *)local_8 + 2);
  local_10 = *(undefined4 *)((int)*local_8 + 2);
  uStack_c = *(undefined4 *)((int)*local_8 + 6);
  FUN_1068_0158(-2,-2,(int *)CONCAT22(unaff_SS,&local_10));
  local_3 = '\0';
  uVar3 = FUN_1310_099c();
  iVar1 = param_2;
  if ((char)uVar3 != '\0') {
    pcVar2 = (char *)param_3;
    do {
      FUN_1028_090c((int *)CONCAT22(unaff_SS,&param_1));
      uVar4 = FUN_1028_0bc4((int *)CONCAT22(unaff_SS,&local_10),(int)param_1,
                            (int)((ulong)param_1 >> 0x10));
      if ((char)uVar4 == '\0') {
        if (local_3 != '\0') {
          FUN_1350_0784(local_8);
          FUN_1350_0744(local_8);
          local_3 = '\0';
        }
      }
      else {
        if (local_3 == '\0') {
          FUN_1350_0764(local_8);
          local_3 = '\x01';
        }
        if (iVar1 == 0x14) {
          FUN_1610_5c2c(pcVar2,param_3._2_2_);
        }
        else if (iVar1 == 0x15) {
          FUN_1610_5c68((char *)CONCAT22(param_3._2_2_,pcVar2));
        }
      }
      uVar3 = FUN_1310_099c();
    } while ((char)uVar3 != '\0');
  }
  if (local_3 != '\0') {
    FUN_1350_0784(local_8);
    FUN_1350_0744(local_8);
  }
  FUN_1350_0530(local_8);
  return;
}


