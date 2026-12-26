
/* ==== FUN_1340_18b6 @ 1340:18b6 ==== 
 * signature: undefined __stdcall16far FUN_1340_18b6(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 1340:18b6-1340:1aef
 */

void __stdcall16far FUN_1340_18b6(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  
  if (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) == 0) goto LAB_1340_1ad4;
  if (((int)param_3 == 0) || (param_2 == 0 && param_1 == (undefined4 *)0x0)) {
    FUN_1308_0630(2);
    FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&param_3 + 2)),2);
  }
  else {
    FUN_1308_0630((int)param_3 + 4);
    FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&param_3 + 2)),2);
    FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&param_3),2);
    if (param_3._2_2_ == 0x96) {
      FUN_1148_18e4((undefined1 *)((int)*param_1 + 2),(int)((ulong)*param_1 >> 0x10));
      if (6 < (int)param_3) {
        FUN_1148_190e((undefined1 *)((int)*param_1 + 6),(int)((ulong)*param_1 >> 0x10));
      }
      if (10 < (int)param_3) {
        FUN_1148_18e4((undefined1 *)((int)*param_1 + 10),(int)((ulong)*param_1 >> 0x10));
      }
      FUN_1308_074a((undefined2 *)*param_1,(int)param_3);
      FUN_1148_18e4((undefined1 *)((int)*param_1 + 2),(int)((ulong)*param_1 >> 0x10));
      if (6 < (int)param_3) {
        FUN_1148_190e((undefined1 *)((int)*param_1 + 6),(int)((ulong)*param_1 >> 0x10));
      }
      if (10 < (int)param_3) {
        FUN_1148_18e4((undefined1 *)((int)*param_1 + 10),(int)((ulong)*param_1 >> 0x10));
      }
    }
    else if (param_3._2_2_ == 0x9a) {
LAB_1340_19c4:
      if ((int)param_3 == 8) {
        FUN_1148_1bf2(8,(undefined1 *)*param_1);
      }
      FUN_1308_074a((undefined2 *)*param_1,(int)param_3);
      if ((int)param_3 == 8) {
        FUN_1148_1bf2(8,(undefined1 *)*param_1);
      }
    }
    else if (param_3._2_2_ == 0xb6) {
      if ((int)param_3 == 4) {
        FUN_11a8_01ee(4,(undefined1 *)*param_1);
      }
      FUN_1308_074a((undefined2 *)*param_1,(int)param_3);
      if ((int)param_3 == 4) {
        FUN_11a8_01ee(4,(undefined1 *)*param_1);
      }
    }
    else {
      if (param_3._2_2_ == 200) {
        if (3 < (int)param_3) {
          FUN_11a8_01ee(4,(undefined1 *)*param_1);
        }
        if (7 < (int)param_3) {
          FUN_1148_190e((undefined1 *)((int)*param_1 + 4),(int)((ulong)*param_1 >> 0x10));
        }
        FUN_1308_074a((undefined2 *)*param_1,(int)param_3);
        if (3 < (int)param_3) {
          FUN_11a8_01ee(4,(undefined1 *)*param_1);
        }
        if (7 < (int)param_3) {
          FUN_1148_190e((undefined1 *)((int)*param_1 + 4),(int)((ulong)*param_1 >> 0x10));
        }
      }
      else if (param_3._2_2_ == 0xca) goto LAB_1340_19c4;
      FUN_1308_074a((undefined2 *)*param_1,(int)param_3);
    }
  }
  FUN_1308_06c6();
LAB_1340_1ad4:
  if (*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) {
    FUN_1340_1466((undefined4 *)CONCAT22(param_2,param_1),(int)param_3,(int)((ulong)param_3 >> 0x10)
                 );
  }
  return;
}


