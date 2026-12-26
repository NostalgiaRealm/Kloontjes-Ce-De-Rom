
/* ==== FUN_10025eec @ 10025eec ==== 
 * signature: undefined __stdcall FUN_10025eec(int param_1, int param_2)
 * body: 10025eec-10025f5a
 */

void FUN_10025eec(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(int *)(param_2 + local_8 * 4) != 0) {
      FUN_10013b84(*(undefined4 *)(param_1 + local_8 * 4),*(LPVOID *)(param_2 + local_8 * 4));
      *(undefined4 *)(param_2 + local_8 * 4) = 0;
    }
  }
  return;
}


