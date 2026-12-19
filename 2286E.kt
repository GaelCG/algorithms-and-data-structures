fun main() {
      val s = readLine()!!.trim()

      val abre  = s.indexOf('[')              
      val dos1  = s.indexOf(':', abre + 1)     
      val cierra = s.lastIndexOf(']')         
      val dos2  = s.lastIndexOf(':', cierra - 1) 

      if (abre == -1 || dos1 == -1 || cierra == -1 || dos2 == -1 || dos1 >= dos2) {
          println(-1)
          return
      }

      var barras = 0
      for (k in dos1 + 1 until dos2) {
          if (s[k] == '|') barras++
      }
      println(4 + barras)
  }