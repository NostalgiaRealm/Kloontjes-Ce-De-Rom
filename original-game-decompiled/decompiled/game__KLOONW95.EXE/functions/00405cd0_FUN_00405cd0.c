
/* ==== FUN_00405cd0 @ 00405cd0 ==== 
 * signature: undefined __stdcall FUN_00405cd0(int * param_1, short * param_2)
 * body: 00405cd0-00405d80
 */

void FUN_00405cd0(int *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar3 = *(undefined **)(*param_1 + 8);
  if (puVar3 != (undefined *)0x0) {
    sVar1 = *param_2;
    sVar2 = param_2[2];
    if ((*(int *)(*param_1 + 0x18) == -1) &&
       (uVar7 = FUN_00405c91(param_2,(short *)(puVar3 + 0x10)), (char)uVar7 == '\0')) {
      return;
    }
    local_8 = sVar1;
    sStack_6 = sVar2;
    FUN_005003e8(&local_8);
    FUN_004fe8d8(puVar3,sStack_6,local_8,'\0');
    FUN_004feb53(puVar3,(short)*(undefined4 *)(param_2 + 6) - param_2[2],
                 (short)*(undefined4 *)(param_2 + 4) - *param_2,'\x01');
    FUN_00404a49(param_1);
  }
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 6);
  iVar6 = *param_1;
  *(uint *)(iVar6 + 0x2c) =
       CONCAT22((short)*(undefined4 *)(param_2 + 2),(short)*(undefined4 *)param_2);
  *(uint *)(iVar6 + 0x30) = CONCAT22((short)uVar5,(short)uVar4);
  return;
}


