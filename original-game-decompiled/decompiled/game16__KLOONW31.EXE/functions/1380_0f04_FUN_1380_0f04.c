
/* ==== FUN_1380_0f04 @ 1380:0f04 ==== 
 * signature: undefined __stdcall16far FUN_1380_0f04(undefined2 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1380:0f04-1380:0f34;1380:0f36-1380:0fd4
 */

void __stdcall16far FUN_1380_0f04(undefined2 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
    FRAMERECT(unaff_CS,DAT_1628_2c16,param_3);
    return;
  }
  uVar1 = *param_3;
  uVar2 = ((undefined4 *)param_3)[1];
  uVar5 = GETSYSCOLOR();
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar3 = (undefined2)uVar5;
  local_e = (undefined2)uVar1;
  local_c = (undefined2)((ulong)uVar1 >> 0x10);
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  FUN_1380_0ec2(uVar3,uVar4,CONCAT22(*param_1,local_8),CONCAT22(local_e,local_c));
  FUN_1380_0ec2(uVar3,uVar4,*(undefined4 *)(param_1 + 1),CONCAT22(*param_1,local_c));
  local_a = (undefined2)uVar2;
  FUN_1380_0ec2(uVar3,uVar4,CONCAT22(local_a,local_8),CONCAT22(param_1[2],local_c));
  FUN_1380_0ec2(uVar3,uVar4,CONCAT22((int)*(undefined4 *)(param_1 + 2),local_8),
                CONCAT22(*param_1,(int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10)));
  return;
}


