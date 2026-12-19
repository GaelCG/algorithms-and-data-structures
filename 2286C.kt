fun main() {
      val n = readLine()!!.trim().toInt()
      val a = readLine()!!.trim().split(" ").map { it.toInt() }.sorted()
 
      val quitarMax = a[n - 2] - a[0]
      val quitarMin = a[n - 1] - a[1]
 
      println(minOf(quitarMax, quitarMin))
  }