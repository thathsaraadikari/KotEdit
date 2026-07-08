package com.thathsara.kotedit.navigation

import androidx.compose.runtime.Composable
import androidx.navigation.compose.NavHost
import androidx.navigation.compose.composable
import androidx.navigation.compose.rememberNavController
import com.thathsara.kotedit.ui.screens.HomeScreen
import com.thathsara.kotedit.ui.screens.SplashScreen

@Composable
fun AppNavigation() {
    val navController = rememberNavController()

    NavHost(navController = navController, startDestination = "splash") {
        composable("splash") {
            SplashScreen(onSplashFinished = {
                navController.navigate("home") {
                    popUpTo("splash") { inclusive = true }
                }
            })
        }
        composable("home") {
            HomeScreen(
                onNewFileClick = { /* TODO: navigate to editor */ },
                onOpenFileClick = { /* TODO: navigate to open file screen */ },
                onRecentFileClick = { /* TODO: navigate to editor with this file */ }
            )
        }
    }
}