
/* ==== FUN_10018882 @ 10018882 ==== 
 * signature: undefined4 __thiscall FUN_10018882(void * this, int param_1)
 * body: 10018882-100188b1;100188b7-100188f0
 */

undefined4 __thiscall FUN_10018882(void *this,int param_1)

{
  int iVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10019359(this,param_1,(long *)&local_14);
  if (iVar1 != 0) {
    local_c = FUN_1001950a(this,(int *)&local_10);
    local_8 = FUN_100196ab(local_c,local_10,local_14);
  }
  return local_8;
}


