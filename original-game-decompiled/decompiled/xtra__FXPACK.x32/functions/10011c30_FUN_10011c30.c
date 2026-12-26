
/* ==== FUN_10011c30 @ 10011c30 ==== 
 * signature: undefined4 __thiscall FUN_10011c30(void * this, char * param_1, size_t param_2)
 * body: 10011c30-10011c57
 */

undefined4 __thiscall FUN_10011c30(void *this,char *param_1,size_t param_2)

{
  if (10 < (int)param_2) {
    param_2 = 0xb;
  }
  _strncpy(param_1,(char *)((int)this + 0x108),param_2);
  return 0;
}


