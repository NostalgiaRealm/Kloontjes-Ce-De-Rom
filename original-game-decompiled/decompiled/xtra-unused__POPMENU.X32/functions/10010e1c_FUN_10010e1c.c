
/* ==== FUN_10010e1c @ 10010e1c ==== 
 * signature: undefined __fastcall FUN_10010e1c(undefined4 * param_1)
 * body: 10010e1c-10010e91
 */

void __fastcall FUN_10010e1c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10039624;
  FUN_10006d90();
  FUN_10011b27((int)param_1);
  if (param_1[2] != 0) {
    if ((void *)param_1[2] != (void *)0x0) {
      FUN_10006d30((void *)param_1[2],1);
    }
  }
  return;
}


