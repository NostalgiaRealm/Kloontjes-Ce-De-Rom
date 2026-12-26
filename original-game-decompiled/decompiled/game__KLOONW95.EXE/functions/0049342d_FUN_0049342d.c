
/* ==== FUN_0049342d @ 0049342d ==== 
 * signature: undefined4 __stdcall FUN_0049342d(uint * param_1, uint param_2, uint param_3, uint * param_4)
 * body: 0049342d-00493557
 */

uint FUN_0049342d(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  short local_18 [10];
  short *psVar3;
  
  cVar1 = FUN_0041f786(*param_1);
  psVar3 = (short *)CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    piVar4 = (int *)FUN_004932e6(param_1);
    psVar3 = (short *)0x0;
    if (piVar4 != (int *)0x0) {
      puVar5 = (undefined4 *)FUN_004f24a3(piVar4);
      psVar3 = (short *)0x0;
      if ((puVar5 != (undefined4 *)0x0) && (psVar3 = (short *)*puVar5, 1 < *psVar3)) {
        FUN_004f94f1(piVar4,local_18);
        FUN_004dd934((short *)*piVar4,25000,0);
        FUN_004dd934((short *)(*piVar4 + 8),25000,0);
        iVar6 = *piVar4;
        uVar2 = FUN_00503542(*(int *)(iVar6 + 0x3e));
        *(undefined2 *)(iVar6 + 0x3c) = uVar2;
        FUN_004360a4(param_2,param_3,piVar4);
        FUN_0043606c(piVar4);
        if (param_4 != (uint *)0x0) {
          FUN_005038de(param_4);
          FUN_0046af29();
          piVar8 = piVar4;
          iVar6 = FUN_005038a0(param_4);
          FUN_004ee5e2((byte *)*param_4,iVar6 - 1,piVar8);
          FUN_0046af29();
          FUN_00503904(param_4);
        }
        FUN_004dd934((short *)*piVar4,-25000,0);
        FUN_004dd934((short *)(*piVar4 + 8),-25000,0);
        FUN_004f94bf(piVar4,local_18);
        FUN_004f9e91(*param_1,'\x01');
        iVar6 = FUN_0041708d(*param_1);
        if (*(char *)(iVar6 + 0x1b) == '\x01') {
          FUN_004fa6a7(iVar6,(short)param_2);
        }
        FUN_004172e1(*param_1,0x2005);
        uVar7 = FUN_0043498e(*param_1);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
  }
  return (uint)psVar3 & 0xffffff00;
}


