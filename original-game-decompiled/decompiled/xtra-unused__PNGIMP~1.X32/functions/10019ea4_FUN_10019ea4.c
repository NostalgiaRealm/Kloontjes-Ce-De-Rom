
/* ==== FUN_10019ea4 @ 10019ea4 ==== 
 * signature: undefined __cdecl FUN_10019ea4(int param_1, void * param_2, size_t param_3)
 * body: 10019ea4-10019ee0
 */

void __cdecl FUN_10019ea4(int param_1,void *param_2,size_t param_3)

{
  FID_conflict__memcpy(*(void **)(param_1 + 0x24),param_2,param_3);
  *(size_t *)(param_1 + 0x30) = *(int *)(param_1 + 0x24) + param_3;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
  return;
}


