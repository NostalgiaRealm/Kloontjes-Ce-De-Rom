
/* ==== FUN_1610_a628 @ 1610:a628 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_a628(undefined2 param_1, undefined4 * param_2, int param_3)
 * body: 1610:a628-1610:a69f
 */

undefined2 __stdcall16far FUN_1610_a628(undefined2 param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_SS;
  undefined2 uVar2;
  int local_c;
  undefined2 *local_a;
  long local_6;
  
  uVar1 = 0;
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    local_6 = FUN_1068_03d0((undefined4 *)CONCAT22(param_3,param_2));
    FUN_1010_03d6(&local_c,unaff_SS,(undefined2 *)CONCAT22(param_3,param_2));
    uVar2 = 2;
    uVar1 = GLOBALALLOC((char *)s_iTime_1628_100d + 3,(int)local_6,(int)((ulong)local_6 >> 0x10));
    local_a = (undefined2 *)GLOBALLOCK(0x1778,uVar1,uVar2);
    FUN_1120_0a98(local_6,local_a,(undefined2 *)*param_2);
    GLOBALUNLOCK((undefined2 *)&DAT_1628_1120,uVar1);
    FUN_1010_0404();
  }
  return uVar1;
}


