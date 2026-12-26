
/* ==== FUN_1608_c272 @ 1608:c272 ==== 
 * signature: int __stdcall16far FUN_1608_c272(undefined2 param_1, undefined2 * param_2, ulong param_3, byte * param_4)
 * body: 1608:c272-1608:c30f
 */

int __stdcall16far FUN_1608_c272(undefined2 param_1,undefined2 *param_2,ulong param_3,byte *param_4)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  bool bVar3;
  uint local_1a [6];
  int local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1608_be68((undefined4 *)local_1a,unaff_SS);
  uVar2 = (uint)((qword)param_3 % 0x22);
  local_e = FUN_1608_be8c(0x10,1,0,param_3 / 0x22 << 6,param_2,param_4,local_1a,unaff_SS);
  local_a = CONCAT22(uVar2 >> 7,
                     (int)(CONCAT12((uVar2 >> 6 & 1) != 0,
                                    (int)(CONCAT12((uVar2 >> 5 & 1) != 0,
                                                   (int)(CONCAT12((uVar2 >> 4 & 1) != 0,
                                                                  (int)(CONCAT12((uVar2 >> 3 & 1) !=
                                                                                 0,(int)(CONCAT12((
                                                  uVar2 >> 2 & 1) != 0,
                                                  (int)(CONCAT12((uVar2 >> 1 & 1) != 0,
                                                                 (int)(CONCAT12((uVar2 & 1) != 0,
                                                                                local_e) >> 1)) >> 1
                                                       )) >> 1)) >> 1)) >> 1)) >> 1)) >> 1));
  local_6 = param_2;
  local_c = uVar2;
  while (local_a != 0) {
    local_a = local_a + -1;
    FUN_1608_c1d8(local_6);
    bVar3 = 0xfe < local_6._1_1_;
    cVar1 = local_6._1_1_ + 1;
    local_6 = (undefined2 *)
              CONCAT22(local_6._2_2_ + (-(uint)bVar3 & 0xd4),
                       (undefined2 *)CONCAT11(cVar1,(undefined1)local_6));
  }
  return local_e * 2;
}


