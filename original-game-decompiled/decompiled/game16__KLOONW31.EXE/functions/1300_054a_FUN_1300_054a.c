
/* ==== FUN_1300_054a @ 1300:054a ==== 
 * signature: undefined __stdcall16far FUN_1300_054a(undefined4 param_1, undefined * param_2, int param_3, uint * param_4)
 * body: 1300:054a-1300:05cf
 */

void __stdcall16far FUN_1300_054a(undefined4 param_1,undefined *param_2,int param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  uint *local_12;
  undefined4 local_6;
  
  iVar1 = param_3;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe(iVar1,param_4);
  FUN_12a0_0848(&local_16,CONCAT22(0x40,unaff_SS));
  if (((local_16 == 6) && (iVar1 == local_14)) && (param_4 == local_12)) {
    if (param_2 != (undefined *)0x0) {
      cVar2 = (*(code *)(undefined *)param_2)((undefined2 *)&DAT_1628_12a0,param_1,&local_16);
      if (cVar2 != '\0') goto LAB_1300_05c2;
    }
    FUN_1278_0b78(iVar1,param_4);
    FUN_1260_075c((int *)*(undefined4 *)(iVar1 + 0x18),CONCAT22(param_4,iVar1));
    FUN_1278_15c6(iVar1,param_4);
  }
LAB_1300_05c2:
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


