
/* ==== FUN_1001293d @ 1001293d ==== 
 * signature: undefined __cdecl FUN_1001293d(int param_1, uint * param_2, byte * param_3)
 * body: 1001293d-1001297f
 */

void __cdecl FUN_1001293d(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_100156e7(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_100156b6(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


