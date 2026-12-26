
/* ==== FUN_100051f6 @ 100051f6 ==== 
 * signature: int __stdcall FUN_100051f6(void)
 * body: 100051f6-10005235
 */

int FUN_100051f6(void)

{
  undefined4 local_8;
  
  local_8 = (**(code **)(**(int **)(DAT_1001e014 + 4) + 0x28))(*(undefined4 *)(DAT_1001e014 + 4));
  if (local_8 == -1) {
    local_8 = 500000;
  }
  return local_8;
}


