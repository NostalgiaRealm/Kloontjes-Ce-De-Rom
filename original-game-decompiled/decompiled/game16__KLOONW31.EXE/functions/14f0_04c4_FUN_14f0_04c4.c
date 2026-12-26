
/* ==== FUN_14f0_04c4 @ 14f0:04c4 ==== 
 * signature: undefined __stdcall16far FUN_14f0_04c4(undefined4 param_1, undefined4 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 14f0:04c4-14f0:04e7;14f0:04fc-14f0:059e;14f0:05a0-14f0:0616
 */

void __stdcall16far
FUN_14f0_04c4(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  uint *unaff_SS;
  undefined2 uVar2;
  byte *pbVar3;
  byte local_108;
  byte local_107 [261];
  
  if (param_3[1] != 0) {
switchD_14f0_04e3_caseD_7:
    FUN_1570_00de(param_2,param_1,(byte *)0x16280761);
    return;
  }
  switch(*param_3) {
  case 0:
    uVar2 = 1;
    goto LAB_14f0_052a;
  case 1:
    unaff_SS = (uint *)&UINT_1628_1628;
    pbVar3 = (byte *)0x751;
    break;
  case 2:
    uVar2 = 2;
LAB_14f0_052a:
    FUN_1260_009e(CONCAT22(0x109,uVar2),(byte *)CONCAT22(unaff_SS,&local_108));
    FUN_1570_00de(param_2,param_1,(byte *)CONCAT22(unaff_SS,local_107));
    return;
  case 3:
    uVar2 = 3;
    goto LAB_14f0_058a;
  case 4:
    unaff_SS = (uint *)&UINT_1628_1628;
    pbVar3 = (byte *)0x756;
    break;
  case 5:
    uVar2 = 0x33;
LAB_14f0_058a:
    FUN_1260_009e(CONCAT22(0x109,uVar2),(byte *)CONCAT22(unaff_SS,&local_108));
    pbVar3 = local_107;
    break;
  case 6:
    puVar1 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(param_3 + 2) + 0x10);
    (*(code *)*puVar1)();
    return;
  default:
    goto switchD_14f0_04e3_caseD_7;
  case 8:
    FUN_14f0_0386((char *)CONCAT22(unaff_SS,&local_108),param_3[2],
                  (undefined4 *)*(undefined4 *)0xbcce);
    unaff_SS = (uint *)&UINT_1628_1628;
    pbVar3 = (byte *)0x75d;
    break;
  case 9:
    FUN_14f0_0434((char *)CONCAT22(unaff_SS,&local_108),*(undefined4 **)(param_3 + 2));
    unaff_SS = (uint *)&UINT_1628_1628;
    pbVar3 = (byte *)0x75a;
  }
  FUN_1570_00de(param_2,param_1,(byte *)CONCAT22(unaff_SS,pbVar3));
  return;
}


