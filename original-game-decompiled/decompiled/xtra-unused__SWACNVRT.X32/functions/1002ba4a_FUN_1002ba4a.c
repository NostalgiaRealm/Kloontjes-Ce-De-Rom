
/* ==== FUN_1002ba4a @ 1002ba4a ==== 
 * signature: undefined FUN_1002ba4a(void)
 * body: 1002ba4a-1002baf8
 */

float10 FUN_1002ba4a(uint param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                    undefined4 param_6,uint param_7,undefined4 param_8,uint param_9)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint auStack_5c [10];
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_24;
  
  bVar1 = FUN_1002befa(param_1,(double *)&param_7,param_9);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uStack_24 = uStack_24 & 0xffffffe3 | 3;
    uStack_30 = param_6;
    uStack_34 = param_5;
    FUN_1002bb24(auStack_5c,&param_9,param_1,param_2,&param_3,&param_7);
  }
  iVar2 = FUN_1002c308(param_1);
  if ((DAT_1008de5c == 0) && (iVar2 != 0)) {
    fVar3 = FUN_1002c1e8(iVar2,param_2);
  }
  else {
    FUN_1002c2a1(iVar2);
    FUN_1002c379();
    fVar3 = (float10)(double)CONCAT44(param_8,param_7);
  }
  return fVar3;
}


