
/* ==== FUN_00445960 @ 00445960 ==== 
 * signature: int __stdcall FUN_00445960(short * param_1, short param_2)
 * body: 00445960-004459a1
 */

int FUN_00445960(short *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar2 = FUN_004b358e(DAT_0052d490,param_2);
    if (iVar2 != 0) {
      iVar1 = -0x7ffbf43c;
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar1;
}


