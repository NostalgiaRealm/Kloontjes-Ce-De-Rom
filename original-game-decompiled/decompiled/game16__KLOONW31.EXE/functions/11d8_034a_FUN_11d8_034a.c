
/* ==== FUN_11d8_034a @ 11d8:034a ==== 
 * signature: undefined2 __stdcall16far FUN_11d8_034a(int param_1, undefined2 param_2, int * param_3, char param_4)
 * body: 11d8:034a-11d8:0408
 */

undefined2 __stdcall16far FUN_11d8_034a(int param_1,undefined2 param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  ulong uVar6;
  
  iVar1 = *param_3;
  if (param_4 != '\0') {
    iVar1 = FUN_1148_1a6c(iVar1);
  }
  iVar2 = FUN_1148_1a6c(*param_3);
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  *param_3 = iVar2;
  iVar1 = iVar1 + 1;
  uVar3 = FUN_1148_1a90((ulong)(uint)(iVar1 * 4),4,(char *)0x31a,(uint *)&UINT_1628_1628,
                        (undefined4 *)CONCAT22(uVar5,(int *)param_3 + 1));
  iVar2 = -2 - (iVar1 * 4 - param_1);
  if (iVar2 != 0) {
    pbVar4 = (byte *)((int *)param_3 + iVar1 * 2 + 1);
    uVar6 = FUN_1070_0000(1,0x18,1);
    if (param_4 == '\0') {
      FUN_1600_382c(iVar2,pbVar4,uVar5,pbVar4,uVar5);
    }
    else {
      FUN_1088_06d4(0,iVar2,pbVar4,uVar5,pbVar4,uVar5);
    }
    uVar6 = FUN_1070_0000(uVar6,0x18,1);
    uVar3 = (undefined2)uVar6;
  }
  return uVar3;
}


