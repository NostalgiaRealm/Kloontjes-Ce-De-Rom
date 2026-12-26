
/* ==== FUN_00406751 @ 00406751 ==== 
 * signature: undefined __stdcall FUN_00406751(int * param_1)
 * body: 00406751-004067c9
 */

void FUN_00406751(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 local_10 [2];
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  FUN_004debdf(DAT_0053180e);
  FUN_00428662(&DAT_0053182e,local_10);
  puVar5 = (uint *)0x0;
  uVar4 = 0;
  puVar2 = (uint *)param_1[2];
  puVar3 = puVar2;
  puVar1 = (uint *)FUN_004287b4(&DAT_0053182e);
  FUN_004c4530((uint *)(DAT_0053180e + 2),puVar1,puVar2,puVar3,uVar4,puVar5);
  FUN_00406640(param_1);
  FUN_004286b6(&DAT_0053182e,local_10);
  FUN_004658a0(0x5317f8,(uint *)param_1[2]);
  FUN_004debdf(local_8);
  return;
}


