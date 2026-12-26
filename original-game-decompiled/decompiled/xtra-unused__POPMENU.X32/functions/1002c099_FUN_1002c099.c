
/* ==== FUN_1002c099 @ 1002c099 ==== 
 * signature: bool __thiscall FUN_1002c099(void * this, int param_1, ushort param_2)
 * body: 1002c099-1002c0ff
 */

bool __thiscall FUN_1002c099(void *this,int param_1,ushort param_2)

{
  int iVar1;
  char local_100 [252];
  
  iVar1 = FUN_10027c4f(this,*(ushort *)(param_1 + 4),param_2,local_100);
  return iVar1 != 0 && local_100[0] == '-';
}


