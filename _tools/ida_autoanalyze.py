# headless: wait for auto-analysis, save database, quit
import ida_auto, ida_pro, idc
ida_auto.auto_wait()
idc.save_database(idc.get_idb_path(), 0)
open(idc.get_idb_path() + ".done", "w").write("ok")
ida_pro.qexit(0)
