
/* ==== FUN_10023d70 @ 10023d70 ==== 
 * signature: undefined4 __fastcall FUN_10023d70(int param_1)
 * body: 10023d70-10023d9c
 */

undefined4 __fastcall FUN_10023d70(int param_1)

{
  void *this;
  
  this = *(void **)(param_1 + 0x98);
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x68) != 0x10)) {
    FUN_10005220(this,this,(undefined *)0x0);
  }
  *(undefined4 *)(param_1 + 0x68) = 0x10;
  return 0;
}


