
/* ==== FUN_10009f6c @ 10009f6c ==== 
 * signature: undefined __fastcall FUN_10009f6c(undefined4 * param_1)
 * body: 10009f6c-10009fd9
 */

void __fastcall FUN_10009f6c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100392d4;
  FUN_10006d90();
  if (param_1[5] != 0) {
    if ((void *)param_1[5] != (void *)0x0) {
      FID_conflict__scalar_deleting_destructor_((void *)param_1[5],1);
    }
  }
  return;
}


