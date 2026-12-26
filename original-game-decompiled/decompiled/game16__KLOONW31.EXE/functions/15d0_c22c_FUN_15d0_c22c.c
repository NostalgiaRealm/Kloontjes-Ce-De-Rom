
/* ==== FUN_15d0_c22c @ 15d0:c22c ==== 
 * signature: int __stdcall16far FUN_15d0_c22c(ulong param_1, long param_2, long param_3)
 * body: 15d0:c22c-15d0:c23a;15d0:c23c-15d0:c24e;15d0:c250-15d0:c2c7
 */

int __stdcall16far FUN_15d0_c22c(ulong param_1,long param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int local_6;
  
  bVar1 = param_3 < 0;
  bVar2 = param_2 < 0;
  bVar3 = (long)param_1 < 0;
  if (bVar1) {
    param_3 = CONCAT22(-(param_3._2_2_ + (uint)((int)param_3 != 0)),-(int)param_3);
  }
  if (bVar2) {
    param_2 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
  }
  if (bVar3) {
    param_1 = CONCAT22(-(param_1._2_2_ + (uint)((int)param_1 != 0)),-(int)param_1);
  }
  local_6 = (int)((qword)((sqword)param_3 * (sqword)param_2) / (qword)param_1);
  if ((bVar3 != bVar2) != bVar1) {
    local_6 = -local_6;
  }
  return local_6;
}


