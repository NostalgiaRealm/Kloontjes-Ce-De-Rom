
/* ==== FUN_1608_f45a @ 1608:f45a ==== 
 * signature: undefined __stdcall16far FUN_1608_f45a(int param_1, int * param_2, undefined4 param_3)
 * body: 1608:f45a-1608:f5b4
 */

void __stdcall16far FUN_1608_f45a(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  char cVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  long *plVar11;
  undefined2 uVar12;
  int unaff_SS;
  byte in_stack_0000f406;
  int local_8;
  undefined4 local_6;
  
  if (((param_2 != (int *)0x0) && (0 < param_1)) &&
     (cVar5 = FUN_1608_f6ca((undefined4 *)param_2), cVar5 != '\0')) {
    FUN_1010_03d6(&local_8,unaff_SS,param_2);
    iVar9 = param_1 >> 0xf;
    plVar6 = FUN_1608_f3da((long)param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10));
    local_6 = (long *)CONCAT22(iVar9,plVar6);
    if (iVar9 != 0 || plVar6 != (long *)0x0) {
      puVar7 = (undefined4 *)((int)param_3 + 0x18);
      puVar8 = (undefined4 *)((int)param_3 + 0x2ef8);
      puVar10 = (undefined4 *)&stack0xf406;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar1;
      }
      FUN_1600_24dc((char *)CONCAT22(param_3._2_2_,(char *)((int)param_3 + 0x2f48)),
                    in_stack_0000f406);
      puVar8 = (undefined4 *)((int)(long *)local_6 + 0x22);
      for (iVar9 = 0x2f4; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar1;
      }
      puVar8 = (undefined4 *)((int)param_3 + 0x2ef8);
      puVar10 = (undefined4 *)&stack0xf406;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar1;
      }
      FUN_1600_24dc((char *)CONCAT22(param_3._2_2_,(char *)((int)param_3 + 0x2f48)),
                    in_stack_0000f406);
      uVar12 = (undefined2)((ulong)local_6 >> 0x10);
      plVar6 = (long *)local_6;
      *(long *)((int)param_3 + 4) = plVar6[1];
      *(undefined2 *)((int)param_3 + 0x5f1a) = (int)*local_6;
      if ((int)plVar6[8] != 0) {
        *(undefined2 *)((int)param_3 + 0x5f1e) = (int)plVar6[8];
      }
      plVar6 = plVar6 + 2;
      plVar11 = (long *)((int)param_3 + 12000);
      for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
        plVar4 = plVar11;
        plVar11 = plVar11 + 1;
        plVar2 = plVar6;
        plVar6 = plVar6 + 1;
        *plVar4 = *plVar2;
      }
    }
    FUN_1010_0404();
  }
  return;
}


