
/* ==== FUN_1610_518a @ 1610:518a ==== 
 * signature: undefined __stdcall16far FUN_1610_518a(int * param_1, char param_2)
 * body: 1610:518a-1610:51d4
 */

void __stdcall16far FUN_1610_518a(int *param_1,char param_2)

{
  undefined2 uVar1;
  int local_4;
  
  if (param_2 == '\0') {
    local_4 = *param_1;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1148_18e4((undefined1 *)(int *)param_1,uVar1);
  if (param_2 != '\0') {
    local_4 = *param_1;
  }
  FUN_1148_1a90((ulong)(uint)(local_4 * 0x14),0x14,(char *)0xeae0,(uint *)&UINT_1628_1620,
                (undefined4 *)CONCAT22(uVar1,(int *)param_1 + 1));
  return;
}


