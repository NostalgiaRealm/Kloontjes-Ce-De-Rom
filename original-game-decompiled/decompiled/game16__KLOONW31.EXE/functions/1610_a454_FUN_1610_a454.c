
/* ==== FUN_1610_a454 @ 1610:a454 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_a454(undefined4 * param_1, int param_2)
 * body: 1610:a454-1610:a4b5
 */

undefined4 __stdcall16far FUN_1610_a454(undefined4 *param_1,int param_2)

{
  int unaff_SS;
  undefined4 local_c;
  int local_8;
  ulong local_6;
  
  local_c = 0;
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    local_6 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
    FUN_1010_03d6(&local_8,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
    FUN_1168_00c4(local_6,(undefined4 *)CONCAT22(unaff_SS,&local_c),(undefined2 *)*param_1);
    FUN_1010_0404();
  }
  return local_c;
}


