
/* ==== FUN_1608_9102 @ 1608:9102 ==== 
 * signature: int __stdcall16far FUN_1608_9102(uint * param_1, long * param_2, undefined4 * param_3, int param_4)
 * body: 1608:9102-1608:918c;1608:919a-1608:91ac;1608:91ae-1608:91c0;1608:91c2-1608:91d4;1608:91d6-1608:91e8;1608:91ea-1608:91fc;1608:91fe-1608:9210;1608:9212-1608:922a
 */

int __stdcall16far FUN_1608_9102(uint *param_1,long *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  iVar5 = 0;
  puVar1 = (undefined4 *)*param_3;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  uVar8 = FUN_1608_a0de(((long *)param_2)[1]);
  iVar3 = (int)((ulong)uVar8 >> 0x10);
  iVar2 = (int)uVar8;
  FUN_1608_ac0c(*param_2,param_3,param_4);
  uVar7 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar4 = (undefined4 *)puVar1;
  if ((*(char *)((int)puVar4 + 0x5f2b) == '\0') ||
     ((long)*(int *)((int)puVar4 + 0x5f1a) != *param_2)) {
    iVar5 = FUN_1608_79b6(1,*param_2,puVar1);
  }
  if (iVar5 == 0) {
    uVar6 = FUN_1608_a128(((long *)param_2)[1]);
    switch(uVar6) {
    case 1:
      FUN_1608_7c24((long *)param_1,iVar2,iVar3,(int)puVar4,uVar7);
      break;
    case 2:
      FUN_1608_7f26((long *)(uint *)param_1,(int)((ulong)param_1 >> 0x10),iVar2,iVar3,(int)puVar4,
                    uVar7);
      break;
    case 3:
      FUN_1608_8106((long *)param_1,iVar2,iVar3,(int)puVar4,uVar7);
      break;
    case 4:
      FUN_1608_8570((long *)param_1,iVar2,iVar3,(int)puVar4,uVar7);
      break;
    case 5:
      FUN_1608_8232((long *)param_1,iVar2,iVar3,(int)puVar4,uVar7);
      break;
    case 6:
      FUN_1608_8896(param_1,iVar2,iVar3,puVar1);
      break;
    default:
      FUN_1608_8cd8();
    }
  }
  return iVar5;
}


